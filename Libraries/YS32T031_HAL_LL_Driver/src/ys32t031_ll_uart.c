/**
  ******************************************************************************
  * @file    ys32t031_ll_uart.c
  * @author  YS Application Team
  * @brief   UART LL module driver.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2023 Yspring.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */

#if defined(USE_FULL_LL_DRIVER)

/* Includes ------------------------------------------------------------------*/
#include "ys32t031_ll_uart.h"
#include "ys32t031_ll_rcc.h"
#include "ys32t031_ll_bus.h"
#include "ys32_assert.h"

/** @addtogroup YS32T031_LL_DRIVER
  * @{
  */

#if defined (UART1) || defined (UART2) 

/** @addtogroup UART_LL
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/
/* Private constants ---------------------------------------------------------*/
/* Private macros ------------------------------------------------------------*/
/** @addtogroup UART_LL_Private_Macros
  * @{
  */

/* __BAUDRATE__ The maximum Baud Rate is derived from the maximum clock available
 *              divided by the smallest oversampling used on the UART (i.e. 8)    */
#define IS_LL_UART_BAUDRATE(__BAUDRATE__) ((__BAUDRATE__) <= 6000000U)

/* __VALUE__ In case of oversampling by 16 and 8, BRR content must be greater than or equal to 16d. */
#define IS_LL_UART_BRR_MIN(__VALUE__) ((__VALUE__) >= 16U)

/* __VALUE__ BRR content must be lower than or equal to 0xFFFF. */
#define IS_LL_UART_BRR_MAX(__VALUE__) ((__VALUE__) <= 0x0000FFFFU)

#define IS_LL_UART_DIRECTION(__VALUE__) (((__VALUE__) == LL_UART_DIRECTION_NONE) \
                                          || ((__VALUE__) == LL_UART_DIRECTION_RX) \
                                          || ((__VALUE__) == LL_UART_DIRECTION_TX) \
                                          || ((__VALUE__) == LL_UART_DIRECTION_TX_RX))

#define IS_LL_UART_PARITY(__VALUE__) (((__VALUE__) == LL_UART_PARITY_NONE) \
                                       || ((__VALUE__) == LL_UART_PARITY_EVEN) \
                                       || ((__VALUE__) == LL_UART_PARITY_ODD))

#define IS_LL_UART_DATAWIDTH(__VALUE__) (((__VALUE__) == LL_UART_DATAWIDTH_8B) \
                                          || ((__VALUE__) == LL_UART_DATAWIDTH_9B))

#define IS_LL_UART_STOPBITS(__VALUE__) (((__VALUE__) == LL_UART_STOPBITS_1) \
                                         || ((__VALUE__) == LL_UART_STOPBITS_2))
                                   
/******************** UART Instances : auto Baud rate detection **************/                                     
#define IS_UART_AUTOBAUDRATE_DETECTION_INSTANCE(INSTANCE) ((INSTANCE) == UART1)
                                                                                              
/******************** UART Instances : Asynchronous mode **********************/
#define IS_UART_INSTANCE(INSTANCE)   (((INSTANCE) == UART1) || \
                                      ((INSTANCE) == UART2))
																			
/**
  * @}
  */

/* Private function prototypes -----------------------------------------------*/

/* Exported functions --------------------------------------------------------*/
/** @addtogroup UART_LL_Exported_Functions
  * @{
  */

/** @addtogroup UART_LL_EF_Init
  * @{
  */

/**
  * @brief  De-initialize UART registers (Registers restored to their default values).
  * @param  UARTx UART Instance
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: UART registers are de-initialized
  *          - ERROR: UART registers are not de-initialized
  */
ErrorStatus LL_UART_DeInit(UART_TypeDef *UARTx)
{
  ErrorStatus status = SUCCESS;

  /* Check the parameters */
  assert_param(IS_UART_INSTANCE(UARTx));

  if (UARTx == UART1)
  {
    /* Force reset of UART clock */
    LL_APB1_GRP2_ForceReset(LL_APB1_GRP2_PERIPH_UART1);

    /* Release reset of UART clock */
    LL_APB1_GRP2_ReleaseReset(LL_APB1_GRP2_PERIPH_UART1);
  }
#if defined(UART2)
  else if (UARTx == UART2)
  {
    /* Force reset of UART clock */
    LL_APB1_GRP1_ForceReset(LL_APB1_GRP1_PERIPH_UART2);

    /* Release reset of UART clock */
    LL_APB1_GRP1_ReleaseReset(LL_APB1_GRP1_PERIPH_UART2);
  }
#endif /* UART2 */
  else
  {
    status = ERROR;
  }

  return (status);
}

/**
  * @brief  Initialize UART registers according to the specified
  *         parameters in UART_InitStruct.
  * @note   As some bits in UART configuration registers can only be written when
  *         the UART is disabled (UART_CR1_UE bit =0), UART Peripheral should be in disabled state prior calling
  *         this function. Otherwise, ERROR result will be returned.
  * @note   Baud rate value stored in UART_InitStruct BaudRate field, should be valid (different from 0).
  * @param  UARTx UART Instance
  * @param  UART_InitStruct pointer to a LL_UART_InitTypeDef structure
  *         that contains the configuration information for the specified UART peripheral.
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: UART registers are initialized according to UART_InitStruct content
  *          - ERROR: Problem occurred during UART Registers initialization
  */
ErrorStatus LL_UART_Init(UART_TypeDef *UARTx, LL_UART_InitTypeDef *UART_InitStruct)
{
  ErrorStatus status = ERROR;
  uint32_t periphclk = LL_RCC_PERIPH_FREQUENCY_NO;
	LL_RCC_ClocksTypeDef RCC_Clocks;
	
  /* Check the parameters */
  assert_param(IS_UART_INSTANCE(UARTx));
  assert_param(IS_LL_UART_BAUDRATE(UART_InitStruct->BaudRate));
  assert_param(IS_LL_UART_DATAWIDTH(UART_InitStruct->DataWidth));
  assert_param(IS_LL_UART_STOPBITS(UART_InitStruct->StopBits));
  assert_param(IS_LL_UART_PARITY(UART_InitStruct->Parity));
  assert_param(IS_LL_UART_DIRECTION(UART_InitStruct->TransferDirection));

  /* UART needs to be in disabled state, in order to be able to configure some bits in
     CRx registers */
  if (LL_UART_IsEnabled(UARTx) == 0U)
  {
    /*---------------------------- UART CR1 Configuration ---------------------
     * Configure UARTx CR1 (UART Word Length, Parity, Mode and Oversampling bits) with parameters:
     * - DataWidth:          UART_CR1_M bits according to UART_InitStruct->DataWidth value
     * - Parity:             UART_CR1_PCE, UART_CR1_PS bits according to UART_InitStruct->Parity value
     * - TransferDirection:  UART_CR1_TE, UART_CR1_RE bits according to UART_InitStruct->TransferDirection value
     * - Oversampling:       UART_CR1_OVER8 bit according to UART_InitStruct->OverSampling value.
     */
    MODIFY_REG(UARTx->CR1,
               (UART_CR1_M0 | UART_CR1_PCE | UART_CR1_PS |
                UART_CR1_TE | UART_CR1_RE),
               (UART_InitStruct->DataWidth | UART_InitStruct->Parity |
                UART_InitStruct->TransferDirection));

    /*---------------------------- UART CR2 Configuration ---------------------
     * Configure UARTx CR2 (Stop bits) with parameters:
     * - Stop Bits:          UART_CR2_STOP bits according to UART_InitStruct->StopBits value.
     * - CLKEN, CPOL, CPHA and LBCL bits are to be configured using LL_UART_ClockInit().
     */
    LL_UART_SetStopBitsLength(UARTx, UART_InitStruct->StopBits);

    /*---------------------------- UART BRR Configuration ---------------------
     * Retrieve Clock frequency used for UART Peripheral
     */
    if (UARTx == UART1)
    {
			LL_RCC_GetSystemClocksFreq(&RCC_Clocks);
      periphclk = RCC_Clocks.PCLK_Frequency;
		}
#if defined(UART2)
    else if (UARTx == UART2)
    {
#if defined(RCC_CFGR3_UART2SW)
      periphclk = LL_RCC_GetUARTClockFreq(LL_RCC_UART2_CLKSOURCE);
#else
      /* UART2 clock is PCLK */
      LL_RCC_GetSystemClocksFreq(&RCC_Clocks);
      periphclk = RCC_Clocks.PCLK_Frequency;
#endif
    }
#endif /* UART2 */
    else
    {
      /* Nothing to do, as error code is already assigned to ERROR value */
    }

    /* Configure the UART Baud Rate :
       - valid baud rate value (different from 0) is required
       - Peripheral clock as returned by RCC service, should be valid (different from 0).
    */
    if ((periphclk != LL_RCC_PERIPH_FREQUENCY_NO)
        && (UART_InitStruct->BaudRate != 0U))
    {
      status = SUCCESS;
      LL_UART_SetBaudRate(UARTx,
                           periphclk,
                           UART_InitStruct->BaudRate);

      /* Check BRR is greater than or equal to 16d */
      assert_param(IS_LL_UART_BRR_MIN(UARTx->BRR));
			
			/* Check BRR is lower than or equal to 0xFFFF */
      assert_param(IS_LL_UART_BRR_MAX(UARTx->BRR));
    }
  }
  /* Endif (=> UART not in Disabled state => return ERROR) */

  return (status);
}

/**
  * @brief Set each @ref LL_UART_InitTypeDef field to default value.
  * @param UART_InitStruct pointer to a @ref LL_UART_InitTypeDef structure
  *                         whose fields will be set to default values.
  * @retval None
  */

void LL_UART_StructInit(LL_UART_InitTypeDef *UART_InitStruct)
{
  /* Set UART_InitStruct fields to default values */
  UART_InitStruct->BaudRate            = 9600U;
  UART_InitStruct->DataWidth           = LL_UART_DATAWIDTH_8B;
  UART_InitStruct->StopBits            = LL_UART_STOPBITS_1;
  UART_InitStruct->Parity              = LL_UART_PARITY_NONE ;
  UART_InitStruct->TransferDirection   = LL_UART_DIRECTION_TX_RX;
}

/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */

#endif /* define (UART1) || define (UART2) */

/**
  * @}
  */

#endif /* USE_FULL_LL_DRIVER */

