/**
  ******************************************************************************
  * @file    ys32t031_ll_uart.h
  * @author  YS Application Team
  * @brief   Header file of UART LL module.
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
	
/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef YS32T031_LL_UART_H
#define YS32T031_LL_UART_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "ys32t031.h"

/** @addtogroup YS32T031_LL_Driver
  * @{
  */

#if defined (UART1) || defined (UART2) 

/** @defgroup UART_LL UART
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/

/* Private constants ---------------------------------------------------------*/
/* Private macros ------------------------------------------------------------*/
#if defined(USE_FULL_LL_DRIVER)
/** @defgroup UART_LL_Private_Macros UART Private Macros
  * @{
  */
/**
  * @}
  */
#endif /*USE_FULL_LL_DRIVER*/

/* Exported types ------------------------------------------------------------*/
#if defined(USE_FULL_LL_DRIVER)
/** @defgroup UART_LL_ES_INIT UART Exported Init structures
  * @{
  */

/**
  * @brief LL UART Init Structure definition
  */
typedef struct
{

  uint32_t BaudRate;                  /*!< This field defines expected UART communication baud rate.

                                           This feature can be modified afterwards using unitary
                                           function @ref LL_UART_SetBaudRate().*/

  uint32_t DataWidth;                 /*!< Specifies the number of data bits transmitted or received in a frame.
                                           This parameter can be a value of @ref UART_LL_EC_DATAWIDTH.

                                           This feature can be modified afterwards using unitary
                                           function @ref LL_UART_SetDataWidth().*/

  uint32_t StopBits;                  /*!< Specifies the number of stop bits transmitted.
                                           This parameter can be a value of @ref UART_LL_EC_STOPBITS.

                                           This feature can be modified afterwards using unitary
                                           function @ref LL_UART_SetStopBitsLength().*/

  uint32_t Parity;                    /*!< Specifies the parity mode.
                                           This parameter can be a value of @ref UART_LL_EC_PARITY.

                                           This feature can be modified afterwards using unitary
                                           function @ref LL_UART_SetParity().*/

  uint32_t TransferDirection;         /*!< Specifies whether the Receive and/or Transmit mode is enabled or disabled.
                                           This parameter can be a value of @ref UART_LL_EC_DIRECTION.

                                           This feature can be modified afterwards using unitary
                                           function @ref LL_UART_SetTransferDirection().*/

} LL_UART_InitTypeDef;

/**
  * @}
  */
#endif /* USE_FULL_LL_DRIVER */

/* Exported constants --------------------------------------------------------*/
/** @defgroup UART_LL_Exported_Constants UART Exported Constants
  * @{
  */

/** @defgroup UART_LL_EC_CLEAR_FLAG Clear Flags Defines
  * @brief    Flags defines which can be used with LL_UART_WriteReg function
  * @{
  */
#define LL_UART_ICR_PECF                       UART_ICR_PECF                /*!< Parity error clear flag */
#define LL_UART_ICR_FECF                       UART_ICR_FECF                /*!< Framing error clear flag */
#define LL_UART_ICR_NCF                        UART_ICR_NCF                 /*!< Noise error detected clear flag */
#define LL_UART_ICR_ORECF                      UART_ICR_ORECF               /*!< Overrun error clear flag */
#define LL_UART_ICR_IDLECF                     UART_ICR_IDLECF              /*!< Idle line detected clear flag */
#define LL_UART_ICR_TCCF                       UART_ICR_TCCF                /*!< Transmission complete clear flag */
#define LL_UART_ICR_RTOCF                      UART_ICR_RTOCF               /*!< Receiver timeout clear flag */
#define LL_UART_ICR_CMCF                       UART_ICR_CMCF                /*!< Character match clear flag */
/**
  * @}
  */

/** @defgroup UART_LL_EC_GET_FLAG Get Flags Defines
  * @brief    Flags defines which can be used with LL_UART_ReadReg function
  * @{
  */
#define LL_UART_ISR_PE                         UART_ISR_PE                  /*!< Parity error flag */
#define LL_UART_ISR_FE                         UART_ISR_FE                  /*!< Framing error flag */
#define LL_UART_ISR_NE                         UART_ISR_NE                  /*!< Noise detected flag */
#define LL_UART_ISR_ORE                        UART_ISR_ORE                 /*!< Overrun error flag */
#define LL_UART_ISR_IDLE                       UART_ISR_IDLE                /*!< Idle line detected flag */
#define LL_UART_ISR_RXNE                       UART_ISR_RXNE                /*!< Read data register not empty flag */
#define LL_UART_ISR_TC                         UART_ISR_TC                  /*!< Transmission complete flag */
#define LL_UART_ISR_TXE                        UART_ISR_TXE                 /*!< Transmit data register empty flag */
#define LL_UART_ISR_RTOF                       UART_ISR_RTOF                /*!< Receiver timeout flag */
#define LL_UART_ISR_ABRE                       UART_ISR_ABRE                /*!< Auto baud rate error flag */
#define LL_UART_ISR_ABRF                       UART_ISR_ABRF                /*!< Auto baud rate flag */
#define LL_UART_ISR_BUSY                       UART_ISR_BUSY                /*!< Busy flag */
#define LL_UART_ISR_CMF                        UART_ISR_CMF                 /*!< Character match flag */
#define LL_UART_ISR_SBKF                       UART_ISR_SBKF                /*!< Send break flag */
#define LL_UART_ISR_RWU                        UART_ISR_RWU                 /*!< Receiver wakeup from Mute mode flag */
/**
  * @}
  */

/** @defgroup UART_LL_EC_IT IT Defines
  * @brief    IT defines which can be used with LL_UART_ReadReg and  LL_UART_WriteReg functions
  * @{
  */
#define LL_UART_CR1_IDLEIE                     UART_CR1_IDLEIE              /*!< IDLE interrupt enable */
#define LL_UART_CR1_RXNEIE                     UART_CR1_RXNEIE              /*!< Read data register not empty interrupt enable */
#define LL_UART_CR1_TCIE                       UART_CR1_TCIE                /*!< Transmission complete interrupt enable */
#define LL_UART_CR1_TXEIE                      UART_CR1_TXEIE               /*!< Transmit data register empty interrupt enable */
#define LL_UART_CR1_PEIE                       UART_CR1_PEIE                /*!< Parity error */
#define LL_UART_CR1_CMIE                       UART_CR1_CMIE                /*!< Character match interrupt enable */
#define LL_UART_CR1_RTOIE                      UART_CR1_RTOIE               /*!< Receiver timeout interrupt enable */
#define LL_UART_CR3_EIE                        UART_CR3_EIE                 /*!< Error interrupt enable */
/**
  * @}
  */

/** @defgroup UART_LL_EC_DIRECTION Communication Direction
  * @{
  */
#define LL_UART_DIRECTION_NONE                 0x00000000U                        /*!< Transmitter and Receiver are disabled */
#define LL_UART_DIRECTION_RX                   UART_CR1_RE                       /*!< Transmitter is disabled and Receiver is enabled */
#define LL_UART_DIRECTION_TX                   UART_CR1_TE                       /*!< Transmitter is enabled and Receiver is disabled */
#define LL_UART_DIRECTION_TX_RX                (UART_CR1_TE |UART_CR1_RE)       /*!< Transmitter and Receiver are enabled */
/**
  * @}
  */

/** @defgroup UART_LL_EC_PARITY Parity Control
  * @{
  */
#define LL_UART_PARITY_NONE                    0x00000000U                          /*!< Parity control disabled */
#define LL_UART_PARITY_EVEN                    UART_CR1_PCE                        /*!< Parity control enabled and Even Parity is selected */
#define LL_UART_PARITY_ODD                     (UART_CR1_PCE | UART_CR1_PS)       /*!< Parity control enabled and Odd Parity is selected */
/**
  * @}
  */

/** @defgroup UART_LL_EC_WAKEUP Wakeup
  * @{
  */
#define LL_UART_WAKEUP_IDLELINE                0x00000000U           /*!<  UART wake up from Mute mode on Idle Line */
#define LL_UART_WAKEUP_ADDRESSMARK             UART_CR1_WAKE        /*!<  UART wake up from Mute mode on Address Mark */
/**
  * @}
  */

/** @defgroup UART_LL_EC_DATAWIDTH Datawidth
  * @{
  */
#define LL_UART_DATAWIDTH_8B                   0x00000000U             /*!< 8 bits word length : Start bit, 8 data bits, n stop bits */
#define LL_UART_DATAWIDTH_9B                   UART_CR1_M0             /*!< 9 bits word length : Start bit, 9 data bits, n stop bits */
/**
  * @}
  */

/** @defgroup UART_LL_EC_STOPBITS Stop Bits
  * @{
  */
#define LL_UART_STOPBITS_1                     0x00000000U                                /*!< 1 stop bit */
#define LL_UART_STOPBITS_2                     UART_CR2_STOP_2                           /*!< 2 stop bits */
/**
  * @}
  */

/** @defgroup UART_LL_EC_TXRX TX RX Pins Swap
  * @{
  */
#define LL_UART_TXRX_STANDARD                  0x00000000U           /*!< TX/RX pins are used as defined in standard pinout */
/**
  * @}
  */

/** @defgroup UART_LL_EC_RXPIN_LEVEL RX Pin Active Level Inversion
  * @{
  */
#define LL_UART_RXPIN_LEVEL_STANDARD           0x00000000U           /*!< RX pin signal works using the standard logic levels */
#define LL_UART_RXPIN_LEVEL_INVERTED           (UART_CR2_RXINV)     /*!< RX pin signal values are inverted.                  */
/**
  * @}
  */

/** @defgroup UART_LL_EC_TXPIN_LEVEL TX Pin Active Level Inversion
  * @{
  */
#define LL_UART_TXPIN_LEVEL_STANDARD           0x00000000U           /*!< TX pin signal works using the standard logic levels */
#define LL_UART_TXPIN_LEVEL_INVERTED           (UART_CR2_TXINV)     /*!< TX pin signal values are inverted.                  */
/**
  * @}
  */

/** @defgroup UART_LL_EC_BINARY_LOGIC Binary Data Inversion
  * @{
  */
#define LL_UART_BINARY_LOGIC_POSITIVE          0x00000000U           /*!< Logical data from the data register are send/received in positive/direct logic. (1=H, 0=L) */
#define LL_UART_BINARY_LOGIC_NEGATIVE          UART_CR2_DATAINV     /*!< Logical data from the data register are send/received in negative/inverse logic. (1=L, 0=H). The parity bit is also inverted. */
/**
  * @}
  */

/** @defgroup UART_LL_EC_BITORDER Bit Order
  * @{
  */
#define LL_UART_BITORDER_LSBFIRST              0x00000000U           /*!< data is transmitted/received with data bit 0 first, following the start bit */
#define LL_UART_BITORDER_MSBFIRST              UART_CR2_MSBFIRST    /*!< data is transmitted/received with the MSB first, following the start bit */
/**
  * @}
  */

/** @defgroup UART_LL_EC_AUTOBAUD_DETECT_ON Autobaud Detection
  * @{
  */
#define LL_UART_AUTOBAUD_DETECT_ON_STARTBIT    0x00000000U                                 /*!< Measurement of the start bit is used to detect the baud rate */
#define LL_UART_AUTOBAUD_DETECT_ON_FALLINGEDGE UART_CR2_ABRMOD_01                         /*!< Falling edge to falling edge measurement. Received frame must start with a single bit = 1 -> Frame = Start10xxxxxx */
/**
  * @}
  */

/** @defgroup UART_LL_EC_ADDRESS_DETECT Address Length Detection
  * @{
  */
#define LL_UART_ADDRESS_DETECT_4B              0x00000000U           /*!< 4-bit address detection method selected */
#define LL_UART_ADDRESS_DETECT_7B              UART_CR2_ADDM7       /*!< 7-bit address detection (in 8-bit data mode) method selected */
/**
  * @}
  */

/** @defgroup UART_LL_EC_DMA_REG_DATA DMA Register Data
  * @{
  */
#define LL_UART_DMA_REG_DATA_TRANSMIT          0x00000000U          /*!< Get address of data register used for transmission */
#define LL_UART_DMA_REG_DATA_RECEIVE           0x00000001U          /*!< Get address of data register used for reception */
/**
  * @}
  */
	
/** @defgroup UART_Error_Definition   UART Error Definition
  * @{
  */
#define  LL_UART_ERROR_NONE             ((uint32_t)0x00000000U)    /*!< No error                */
#define  LL_UART_ERROR_PE               ((uint32_t)0x00000001U)    /*!< Parity error            */
#define  LL_UART_ERROR_NE               ((uint32_t)0x00000002U)    /*!< Noise error             */
#define  LL_UART_ERROR_FE               ((uint32_t)0x00000004U)    /*!< Frame error             */
#define  LL_UART_ERROR_ORE              ((uint32_t)0x00000008U)    /*!< Overrun error           */
#define  LL_UART_ERROR_DMA              ((uint32_t)0x00000010U)    /*!< DMA transfer error      */
#define  LL_UART_ERROR_RTO              ((uint32_t)0x00000020U)    /*!< Receiver Timeout error  */
/**
  * @}
  */
	
/**
  * @}
  */

/* Exported macro ------------------------------------------------------------*/
/** @defgroup UART_LL_Exported_Macros UART Exported Macros
  * @{
  */

/** @defgroup UART_LL_EM_WRITE_READ Common Write and read registers Macros
  * @{
  */

/**
  * @brief  Write a value in UART register
  * @param  __INSTANCE__ UART Instance
  * @param  __REG__ Register to be written
  * @param  __VALUE__ Value to be written in the register
  * @retval None
  */
#define LL_UART_WriteReg(__INSTANCE__, __REG__, __VALUE__) WRITE_REG(__INSTANCE__->__REG__, (__VALUE__))

/**
  * @brief  Read a value in UART register
  * @param  __INSTANCE__ UART Instance
  * @param  __REG__ Register to be read
  * @retval Register value
  */
#define LL_UART_ReadReg(__INSTANCE__, __REG__) READ_REG(__INSTANCE__->__REG__)
/**
  * @}
  */

/** @defgroup UART_LL_EM_Exported_Macros_Helper Exported_Macros_Helper
  * @{
  */

/**
  * @brief  Compute UARTDIV value according to Peripheral Clock and
  *         expected Baud Rate in 8 bits sampling mode (32 bits value of UARTDIV is returned)
  * @param  __PERIPHCLK__ Peripheral Clock frequency used for UART instance
  * @param  __BAUDRATE__ Baud rate value to achieve
  * @retval UARTDIV value to be used for BRR register filling in OverSampling_8 case
  */
#define __LL_UART_DIV_SAMPLING8(__PERIPHCLK__, __BAUDRATE__) ((((__PERIPHCLK__)*2U)\
                                                                + ((__BAUDRATE__)/2U))/(__BAUDRATE__))

/**
  * @brief  Compute UARTDIV value according to Peripheral Clock and
  *         expected Baud Rate in 16 bits sampling mode (32 bits value of UARTDIV is returned)
  * @param  __PERIPHCLK__ Peripheral Clock frequency used for UART instance
  * @param  __BAUDRATE__ Baud rate value to achieve
  * @retval UARTDIV value to be used for BRR register filling in OverSampling_16 case
  */
#define __LL_UART_DIV_SAMPLING16(__PERIPHCLK__, __BAUDRATE__) (((__PERIPHCLK__) + ((__BAUDRATE__)/2U))/(__BAUDRATE__))

/**
  * @}
  */

/**
  * @}
  */
	
/* Use of interrupt control for register exclusive access */
/* Atomic 32-bit register access macro to set one or several bits */
#define ATOMIC_SET_BIT(REG, BIT)                             \
  do {                                                       \
    uint32_t primask;                                        \
    primask = __get_PRIMASK();                               \
    __set_PRIMASK(1);                                        \
    SET_BIT((REG), (BIT));                                   \
    __set_PRIMASK(primask);                                  \
  } while(0)

/* Atomic 32-bit register access macro to clear one or several bits */
#define ATOMIC_CLEAR_BIT(REG, BIT)                           \
  do {                                                       \
    uint32_t primask;                                        \
    primask = __get_PRIMASK();                               \
    __set_PRIMASK(1);                                        \
    CLEAR_BIT((REG), (BIT));                                 \
    __set_PRIMASK(primask);                                  \
  } while(0)

/* Atomic 32-bit register access macro to clear and set one or several bits */
#define ATOMIC_MODIFY_REG(REG, CLEARMSK, SETMASK)            \
  do {                                                       \
    uint32_t primask;                                        \
    primask = __get_PRIMASK();                               \
    __set_PRIMASK(1);                                        \
    MODIFY_REG((REG), (CLEARMSK), (SETMASK));                \
    __set_PRIMASK(primask);                                  \
  } while(0)

/* Exported functions --------------------------------------------------------*/

/** @defgroup UART_LL_Exported_Functions UART Exported Functions
  * @{
  */

/** @defgroup UART_LL_EF_Configuration Configuration functions
  * @{
  */

/**
  * @brief  UART Enable
  * @rmtoll CR1          UE            LL_UART_Enable
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_Enable(UART_TypeDef *UARTx)
{
  SET_BIT(UARTx->CR1, UART_CR1_UE);
}

/**
  * @brief  UART Disable (all UART prescalers and outputs are disabled)
  * @note   When UART is disabled, UART prescalers and outputs are stopped immediately,
  *         and current operations are discarded. The configuration of the UART is kept, but all the status
  *         flags, in the UARTx_ISR are set to their default values.
  * @rmtoll CR1          UE            LL_UART_Disable
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_Disable(UART_TypeDef *UARTx)
{
  CLEAR_BIT(UARTx->CR1, UART_CR1_UE);
}

/**
  * @brief  Indicate if UART is enabled
  * @rmtoll CR1          UE            LL_UART_IsEnabled
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_UART_IsEnabled(UART_TypeDef *UARTx)
{
  return ((READ_BIT(UARTx->CR1, UART_CR1_UE) == (UART_CR1_UE)) ? 1UL : 0UL);
}

/**
  * @brief  Receiver Enable (Receiver is enabled and begins searching for a start bit)
  * @rmtoll CR1          RE            LL_UART_EnableDirectionRx
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_EnableDirectionRx(UART_TypeDef *UARTx)
{
  ATOMIC_SET_BIT(UARTx->CR1, UART_CR1_RE);
}

/**
  * @brief  Receiver Disable
  * @rmtoll CR1          RE            LL_UART_DisableDirectionRx
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_DisableDirectionRx(UART_TypeDef *UARTx)
{
  ATOMIC_CLEAR_BIT(UARTx->CR1, UART_CR1_RE);
}

/**
  * @brief  Transmitter Enable
  * @rmtoll CR1          TE            LL_UART_EnableDirectionTx
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_EnableDirectionTx(UART_TypeDef *UARTx)
{
  ATOMIC_SET_BIT(UARTx->CR1, UART_CR1_TE);
}

/**
  * @brief  Transmitter Disable
  * @rmtoll CR1          TE            LL_UART_DisableDirectionTx
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_DisableDirectionTx(UART_TypeDef *UARTx)
{
  ATOMIC_CLEAR_BIT(UARTx->CR1, UART_CR1_TE);
}

/**
  * @brief  Configure simultaneously enabled/disabled states
  *         of Transmitter and Receiver
  * @rmtoll CR1          RE            LL_UART_SetTransferDirection\n
  *         CR1          TE            LL_UART_SetTransferDirection
  * @param  UARTx UART Instance
  * @param  TransferDirection This parameter can be one of the following values:
  *         @arg @ref LL_UART_DIRECTION_NONE
  *         @arg @ref LL_UART_DIRECTION_RX
  *         @arg @ref LL_UART_DIRECTION_TX
  *         @arg @ref LL_UART_DIRECTION_TX_RX
  * @retval None
  */
__STATIC_INLINE void LL_UART_SetTransferDirection(UART_TypeDef *UARTx, uint32_t TransferDirection)
{
  ATOMIC_MODIFY_REG(UARTx->CR1, UART_CR1_RE | UART_CR1_TE, TransferDirection);
}

/**
  * @brief  Return enabled/disabled states of Transmitter and Receiver
  * @rmtoll CR1          RE            LL_UART_GetTransferDirection\n
  *         CR1          TE            LL_UART_GetTransferDirection
  * @param  UARTx UART Instance
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_UART_DIRECTION_NONE
  *         @arg @ref LL_UART_DIRECTION_RX
  *         @arg @ref LL_UART_DIRECTION_TX
  *         @arg @ref LL_UART_DIRECTION_TX_RX
  */
__STATIC_INLINE uint32_t LL_UART_GetTransferDirection(UART_TypeDef *UARTx)
{
  return (uint32_t)(READ_BIT(UARTx->CR1, UART_CR1_RE | UART_CR1_TE));
}

/**
  * @brief  Configure Parity (enabled/disabled and parity mode if enabled).
  * @note   This function selects if hardware parity control (generation and detection) is enabled or disabled.
  *         When the parity control is enabled (Odd or Even), computed parity bit is inserted at the MSB position
  *         (9th or 8th bit depending on data width) and parity is checked on the received data.
  * @rmtoll CR1          PS            LL_UART_SetParity\n
  *         CR1          PCE           LL_UART_SetParity
  * @param  UARTx UART Instance
  * @param  Parity This parameter can be one of the following values:
  *         @arg @ref LL_UART_PARITY_NONE
  *         @arg @ref LL_UART_PARITY_EVEN
  *         @arg @ref LL_UART_PARITY_ODD
  * @retval None
  */
__STATIC_INLINE void LL_UART_SetParity(UART_TypeDef *UARTx, uint32_t Parity)
{
  MODIFY_REG(UARTx->CR1, UART_CR1_PS | UART_CR1_PCE, Parity);
}

/**
  * @brief  Return Parity configuration (enabled/disabled and parity mode if enabled)
  * @rmtoll CR1          PS            LL_UART_GetParity\n
  *         CR1          PCE           LL_UART_GetParity
  * @param  UARTx UART Instance
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_UART_PARITY_NONE
  *         @arg @ref LL_UART_PARITY_EVEN
  *         @arg @ref LL_UART_PARITY_ODD
  */
__STATIC_INLINE uint32_t LL_UART_GetParity(UART_TypeDef *UARTx)
{
  return (uint32_t)(READ_BIT(UARTx->CR1, UART_CR1_PS | UART_CR1_PCE));
}

/**
  * @brief  Set Receiver Wake Up method from Mute mode.
  * @rmtoll CR1          WAKE          LL_UART_SetWakeUpMethod
  * @param  UARTx UART Instance
  * @param  Method This parameter can be one of the following values:
  *         @arg @ref LL_UART_WAKEUP_IDLELINE
  *         @arg @ref LL_UART_WAKEUP_ADDRESSMARK
  * @retval None
  */
__STATIC_INLINE void LL_UART_SetWakeUpMethod(UART_TypeDef *UARTx, uint32_t Method)
{
  MODIFY_REG(UARTx->CR1, UART_CR1_WAKE, Method);
}

/**
  * @brief  Return Receiver Wake Up method from Mute mode
  * @rmtoll CR1          WAKE          LL_UART_GetWakeUpMethod
  * @param  UARTx UART Instance
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_UART_WAKEUP_IDLELINE
  *         @arg @ref LL_UART_WAKEUP_ADDRESSMARK
  */
__STATIC_INLINE uint32_t LL_UART_GetWakeUpMethod(UART_TypeDef *UARTx)
{
  return (uint32_t)(READ_BIT(UARTx->CR1, UART_CR1_WAKE));
}

/**
  * @brief  Set Word length (i.e. nb of data bits, excluding start and stop bits)
  * @rmtoll CR1          M0            LL_UART_SetDataWidth\n
  *         CR1          M1            LL_UART_SetDataWidth
  * @param  UARTx UART Instance
  * @param  DataWidth This parameter can be one of the following values:
  *         @arg @ref LL_UART_DATAWIDTH_8B
  *         @arg @ref LL_UART_DATAWIDTH_9B
  *
  *         (*) Values not available on all devices
  * @retval None
  */
__STATIC_INLINE void LL_UART_SetDataWidth(UART_TypeDef *UARTx, uint32_t DataWidth)
{
  MODIFY_REG(UARTx->CR1, UART_CR1_M0, DataWidth);
}

/**
  * @brief  Return Word length (i.e. nb of data bits, excluding start and stop bits)
  * @rmtoll CR1          M0            LL_UART_GetDataWidth\n
  *         CR1          M1            LL_UART_GetDataWidth
  * @param  UARTx UART Instance
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_UART_DATAWIDTH_8B
  *         @arg @ref LL_UART_DATAWIDTH_9B
  *
  *         (*) Values not available on all devices
  */
__STATIC_INLINE uint32_t LL_UART_GetDataWidth(UART_TypeDef *UARTx)
{
  return (uint32_t)(READ_BIT(UARTx->CR1, UART_CR1_M0));
}

/**
  * @brief  Allow switch between Mute Mode and Active mode
  * @rmtoll CR1          MME           LL_UART_EnableMuteMode
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_EnableMuteMode(UART_TypeDef *UARTx)
{
  ATOMIC_SET_BIT(UARTx->CR1, UART_CR1_MME);
}

/**
  * @brief  Prevent Mute Mode use. Set Receiver in active mode permanently.
  * @rmtoll CR1          MME           LL_UART_DisableMuteMode
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_DisableMuteMode(UART_TypeDef *UARTx)
{
  ATOMIC_CLEAR_BIT(UARTx->CR1, UART_CR1_MME);
}

/**
  * @brief  Indicate if switch between Mute Mode and Active mode is allowed
  * @rmtoll CR1          MME           LL_UART_IsEnabledMuteMode
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_UART_IsEnabledMuteMode(UART_TypeDef *UARTx)
{
  return ((READ_BIT(UARTx->CR1, UART_CR1_MME) == (UART_CR1_MME)) ? 1UL : 0UL);
}

/**
  * @brief  Set the length of the stop bits
  * @rmtoll CR2          STOP          LL_UART_SetStopBitsLength
  * @param  UARTx UART Instance
  * @param  StopBits This parameter can be one of the following values:
  *         @arg @ref LL_UART_STOPBITS_1
  *         @arg @ref LL_UART_STOPBITS_2
  *
  *         (*) Values not available on all devices
  * @retval None
  */
__STATIC_INLINE void LL_UART_SetStopBitsLength(UART_TypeDef *UARTx, uint32_t StopBits)
{
  MODIFY_REG(UARTx->CR2, UART_CR2_STOP, StopBits);
}

/**
  * @brief  Retrieve the length of the stop bits
  * @rmtoll CR2          STOP          LL_UART_GetStopBitsLength
  * @param  UARTx UART Instance
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_UART_STOPBITS_1
  *         @arg @ref LL_UART_STOPBITS_2
  *
  */
__STATIC_INLINE uint32_t LL_UART_GetStopBitsLength(UART_TypeDef *UARTx)
{
  return (uint32_t)(READ_BIT(UARTx->CR2, UART_CR2_STOP));
}

/**
  * @brief  Configure Character frame format (Datawidth, Parity control, Stop Bits)
  * @note   Call of this function is equivalent to following function call sequence :
  *         - Data Width configuration using @ref LL_UART_SetDataWidth() function
  *         - Parity Control and mode configuration using @ref LL_UART_SetParity() function
  *         - Stop bits configuration using @ref LL_UART_SetStopBitsLength() function
  * @rmtoll CR1          PS            LL_UART_ConfigCharacter\n
  *         CR1          PCE           LL_UART_ConfigCharacter\n
  *         CR1          M0            LL_UART_ConfigCharacter\n
  *         CR1          M1            LL_UART_ConfigCharacter\n
  *         CR2          STOP          LL_UART_ConfigCharacter
  * @param  UARTx UART Instance
  * @param  DataWidth This parameter can be one of the following values:
  *         @arg @ref LL_UART_DATAWIDTH_8B
  *         @arg @ref LL_UART_DATAWIDTH_9B
  * @param  Parity This parameter can be one of the following values:
  *         @arg @ref LL_UART_PARITY_NONE
  *         @arg @ref LL_UART_PARITY_EVEN
  *         @arg @ref LL_UART_PARITY_ODD
  * @param  StopBits This parameter can be one of the following values:
  *         @arg @ref LL_UART_STOPBITS_1
  *         @arg @ref LL_UART_STOPBITS_2
  * @retval None
  */
__STATIC_INLINE void LL_UART_ConfigCharacter(UART_TypeDef *UARTx, uint32_t DataWidth, uint32_t Parity,
                                              uint32_t StopBits)
{
  MODIFY_REG(UARTx->CR1, UART_CR1_PS | UART_CR1_PCE | UART_CR1_M0, Parity | DataWidth);
  MODIFY_REG(UARTx->CR2, UART_CR2_STOP, StopBits);
}

/**
  * @brief  Configure RX pin active level logic
  * @rmtoll CR2          RXINV         LL_UART_SetRXPinLevel
  * @param  UARTx UART Instance
  * @param  PinInvMethod This parameter can be one of the following values:
  *         @arg @ref LL_UART_RXPIN_LEVEL_STANDARD
  *         @arg @ref LL_UART_RXPIN_LEVEL_INVERTED
  * @retval None
  */
__STATIC_INLINE void LL_UART_SetRXPinLevel(UART_TypeDef *UARTx, uint32_t PinInvMethod)
{
  MODIFY_REG(UARTx->CR2, UART_CR2_RXINV, PinInvMethod);
}

/**
  * @brief  Retrieve RX pin active level logic configuration
  * @rmtoll CR2          RXINV         LL_UART_GetRXPinLevel
  * @param  UARTx UART Instance
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_UART_RXPIN_LEVEL_STANDARD
  *         @arg @ref LL_UART_RXPIN_LEVEL_INVERTED
  */
__STATIC_INLINE uint32_t LL_UART_GetRXPinLevel(UART_TypeDef *UARTx)
{
  return (uint32_t)(READ_BIT(UARTx->CR2, UART_CR2_RXINV));
}

/**
  * @brief  Configure TX pin active level logic
  * @rmtoll CR2          TXINV         LL_UART_SetTXPinLevel
  * @param  UARTx UART Instance
  * @param  PinInvMethod This parameter can be one of the following values:
  *         @arg @ref LL_UART_TXPIN_LEVEL_STANDARD
  *         @arg @ref LL_UART_TXPIN_LEVEL_INVERTED
  * @retval None
  */
__STATIC_INLINE void LL_UART_SetTXPinLevel(UART_TypeDef *UARTx, uint32_t PinInvMethod)
{
  MODIFY_REG(UARTx->CR2, UART_CR2_TXINV, PinInvMethod);
}

/**
  * @brief  Retrieve TX pin active level logic configuration
  * @rmtoll CR2          TXINV         LL_UART_GetTXPinLevel
  * @param  UARTx UART Instance
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_UART_TXPIN_LEVEL_STANDARD
  *         @arg @ref LL_UART_TXPIN_LEVEL_INVERTED
  */
__STATIC_INLINE uint32_t LL_UART_GetTXPinLevel(UART_TypeDef *UARTx)
{
  return (uint32_t)(READ_BIT(UARTx->CR2, UART_CR2_TXINV));
}

/**
  * @brief  Configure Binary data logic.
  * @note   Allow to define how Logical data from the data register are send/received :
  *         either in positive/direct logic (1=H, 0=L) or in negative/inverse logic (1=L, 0=H)
  * @rmtoll CR2          DATAINV       LL_UART_SetBinaryDataLogic
  * @param  UARTx UART Instance
  * @param  DataLogic This parameter can be one of the following values:
  *         @arg @ref LL_UART_BINARY_LOGIC_POSITIVE
  *         @arg @ref LL_UART_BINARY_LOGIC_NEGATIVE
  * @retval None
  */
__STATIC_INLINE void LL_UART_SetBinaryDataLogic(UART_TypeDef *UARTx, uint32_t DataLogic)
{
  MODIFY_REG(UARTx->CR2, UART_CR2_DATAINV, DataLogic);
}

/**
  * @brief  Retrieve Binary data configuration
  * @rmtoll CR2          DATAINV       LL_UART_GetBinaryDataLogic
  * @param  UARTx UART Instance
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_UART_BINARY_LOGIC_POSITIVE
  *         @arg @ref LL_UART_BINARY_LOGIC_NEGATIVE
  */
__STATIC_INLINE uint32_t LL_UART_GetBinaryDataLogic(UART_TypeDef *UARTx)
{
  return (uint32_t)(READ_BIT(UARTx->CR2, UART_CR2_DATAINV));
}

/**
  * @brief  Configure transfer bit order (either Less or Most Significant Bit First)
  * @note   MSB First means data is transmitted/received with the MSB first, following the start bit.
  *         LSB First means data is transmitted/received with data bit 0 first, following the start bit.
  * @rmtoll CR2          MSBFIRST      LL_UART_SetTransferBitOrder
  * @param  UARTx UART Instance
  * @param  BitOrder This parameter can be one of the following values:
  *         @arg @ref LL_UART_BITORDER_LSBFIRST
  *         @arg @ref LL_UART_BITORDER_MSBFIRST
  * @retval None
  */
__STATIC_INLINE void LL_UART_SetTransferBitOrder(UART_TypeDef *UARTx, uint32_t BitOrder)
{
  MODIFY_REG(UARTx->CR2, UART_CR2_MSBFIRST, BitOrder);
}

/**
  * @brief  Return transfer bit order (either Less or Most Significant Bit First)
  * @note   MSB First means data is transmitted/received with the MSB first, following the start bit.
  *         LSB First means data is transmitted/received with data bit 0 first, following the start bit.
  * @rmtoll CR2          MSBFIRST      LL_UART_GetTransferBitOrder
  * @param  UARTx UART Instance
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_UART_BITORDER_LSBFIRST
  *         @arg @ref LL_UART_BITORDER_MSBFIRST
  */
__STATIC_INLINE uint32_t LL_UART_GetTransferBitOrder(UART_TypeDef *UARTx)
{
  return (uint32_t)(READ_BIT(UARTx->CR2, UART_CR2_MSBFIRST));
}

/**
  * @brief  Enable Auto Baud-Rate Detection
  * @note   Macro IS_UART_AUTOBAUDRATE_DETECTION_INSTANCE(UARTx) can be used to check whether or not
  *         Auto Baud Rate detection feature is supported by the UARTx instance.
  * @rmtoll CR2          ABREN         LL_UART_EnableAutoBaudRate
  * @param  UARTx UART Instance
  * @note   This parameter only supports UART1, UART2 cannot be used.
  * @retval None
  */
__STATIC_INLINE void LL_UART_EnableAutoBaudRate(UART_TypeDef *UARTx)
{
  if(UARTx == UART1)
  {
    SET_BIT(UARTx->CR2, UART_CR2_ABREN);
  }
}

/**
  * @brief  Disable Auto Baud-Rate Detection
  * @note   Macro IS_UART_AUTOBAUDRATE_DETECTION_INSTANCE(UARTx) can be used to check whether or not
  *         Auto Baud Rate detection feature is supported by the UARTx instance.
  * @rmtoll CR2          ABREN         LL_UART_DisableAutoBaudRate
  * @param  UARTx UART Instance
  * @note   This parameter only supports UART1, UART2 cannot be used.
  * @retval None
  */
__STATIC_INLINE void LL_UART_DisableAutoBaudRate(UART_TypeDef *UARTx)
{
  if(UARTx == UART1)
  {
    CLEAR_BIT(UARTx->CR2, UART_CR2_ABREN);
  }
}

/**
  * @brief  Indicate if Auto Baud-Rate Detection mechanism is enabled
  * @note   Macro IS_UART_AUTOBAUDRATE_DETECTION_INSTANCE(UARTx) can be used to check whether or not
  *         Auto Baud Rate detection feature is supported by the UARTx instance.
  * @rmtoll CR2          ABREN         LL_UART_IsEnabledAutoBaud
  * @param  UARTx UART Instance
  * @note   This parameter only supports UART1, UART2 cannot be used.
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_UART_IsEnabledAutoBaud(UART_TypeDef *UARTx)
{
  return ((READ_BIT(UARTx->CR2, UART_CR2_ABREN) == (UART_CR2_ABREN)) ? 1UL : 0UL);
}

/**
  * @brief  Set Auto Baud-Rate mode bits
  * @note   Macro IS_UART_AUTOBAUDRATE_DETECTION_INSTANCE(UARTx) can be used to check whether or not
  *         Auto Baud Rate detection feature is supported by the UARTx instance.
  * @rmtoll CR2          ABRMODE       LL_UART_SetAutoBaudRateMode
  * @param  UARTx UART Instance
  * @note   This parameter only supports UART1, UART2 cannot be used.
  * @param  AutoBaudRateMode This parameter can be one of the following values:
  *         @arg @ref LL_UART_AUTOBAUD_DETECT_ON_STARTBIT
  *         @arg @ref LL_UART_AUTOBAUD_DETECT_ON_FALLINGEDGE
  *         @arg @ref LL_UART_AUTOBAUD_DETECT_ON_7F_FRAME (*)
  *         @arg @ref LL_UART_AUTOBAUD_DETECT_ON_55_FRAME (*)
  *
  *         (*) Values not available on all devices
  * @retval None
  */
__STATIC_INLINE void LL_UART_SetAutoBaudRateMode(UART_TypeDef *UARTx, uint32_t AutoBaudRateMode)
{
  if(UARTx == UART1)
  {
    MODIFY_REG(UARTx->CR2, UART_CR2_ABRMOD, AutoBaudRateMode);
  }
}

/**
  * @brief  Return Auto Baud-Rate mode
  * @note   Macro IS_UART_AUTOBAUDRATE_DETECTION_INSTANCE(UARTx) can be used to check whether or not
  *         Auto Baud Rate detection feature is supported by the UARTx instance.
  * @rmtoll CR2          ABRMODE       LL_UART_GetAutoBaudRateMode
  * @param  UARTx UART Instance
  * @note   This parameter only supports UART1, UART2 cannot be used.
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_UART_AUTOBAUD_DETECT_ON_STARTBIT
  *         @arg @ref LL_UART_AUTOBAUD_DETECT_ON_FALLINGEDGE
  *         @arg @ref LL_UART_AUTOBAUD_DETECT_ON_7F_FRAME (*)
  *         @arg @ref LL_UART_AUTOBAUD_DETECT_ON_55_FRAME (*)
  *
  *         (*) Values not available on all devices
  */
__STATIC_INLINE uint32_t LL_UART_GetAutoBaudRateMode(UART_TypeDef *UARTx)
{
  return (uint32_t)(READ_BIT(UARTx->CR2, UART_CR2_ABRMOD));
}

/**
  * @brief  Enable Receiver Timeout
  * @rmtoll CR2          RTOEN         LL_UART_EnableRxTimeout
  * @param  UARTx UART Instance
  * @note   This parameter only supports UART1, UART2 cannot be used.
  * @retval None
  */
__STATIC_INLINE void LL_UART_EnableRxTimeout(UART_TypeDef *UARTx)
{
  if(UARTx == UART1)
  {
    SET_BIT(UARTx->CR2, UART_CR2_RTOEN);
  }
}

/**
  * @brief  Disable Receiver Timeout
  * @rmtoll CR2          RTOEN         LL_UART_DisableRxTimeout
  * @param  UARTx UART Instance
  * @note   This parameter only supports UART1, UART2 cannot be used.
  * @retval None
  */
__STATIC_INLINE void LL_UART_DisableRxTimeout(UART_TypeDef *UARTx)
{
  if(UARTx == UART1)
  {
    CLEAR_BIT(UARTx->CR2, UART_CR2_RTOEN);
  }
}

/**
  * @brief  Indicate if Receiver Timeout feature is enabled
  * @rmtoll CR2          RTOEN         LL_UART_IsEnabledRxTimeout
  * @param  UARTx UART Instance
  * @note   This parameter only supports UART1, UART2 cannot be used.
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_UART_IsEnabledRxTimeout(UART_TypeDef *UARTx)
{
  return ((READ_BIT(UARTx->CR2, UART_CR2_RTOEN) == (UART_CR2_RTOEN)) ? 1UL : 0UL);
}

/**
  * @brief  Set Address of the UART node.
  * @note   This is used in multiprocessor communication during Mute mode or Stop mode,
  *         for wake up with address mark detection.
  * @note   4bits address node is used when 4-bit Address Detection is selected in ADDM7.
  *         (b7-b4 should be set to 0)
  *         8bits address node is used when 7-bit Address Detection is selected in ADDM7.
  *         (This is used in multiprocessor communication during Mute mode or Stop mode,
  *         for wake up with 7-bit address mark detection.
  *         The MSB of the character sent by the transmitter should be equal to 1.
  *         It may also be used for character detection during normal reception,
  *         Mute mode inactive (for example, end of block detection in ModBus protocol).
  *         In this case, the whole received character (8-bit) is compared to the ADD[7:0]
  *         value and CMF flag is set on match)
  * @rmtoll CR2          ADD           LL_UART_ConfigNodeAddress\n
  *         CR2          ADDM7         LL_UART_ConfigNodeAddress
  * @param  UARTx UART Instance
  * @param  AddressLen This parameter can be one of the following values:
  *         @arg @ref LL_UART_ADDRESS_DETECT_4B
  *         @arg @ref LL_UART_ADDRESS_DETECT_7B
  * @param  NodeAddress 4 or 7 bit Address of the UART node.
  * @retval None
  */
__STATIC_INLINE void LL_UART_ConfigNodeAddress(UART_TypeDef *UARTx, uint32_t AddressLen, uint32_t NodeAddress)
{
  MODIFY_REG(UARTx->CR2, UART_CR2_ADD | UART_CR2_ADDM7,
             (uint32_t)(AddressLen | (NodeAddress << UART_CR2_ADD_Pos)));
}

/**
  * @brief  Return 8 bit Address of the UART node as set in ADD field of CR2.
  * @note   If 4-bit Address Detection is selected in ADDM7,
  *         only 4bits (b3-b0) of returned value are relevant (b31-b4 are not relevant)
  *         If 7-bit Address Detection is selected in ADDM7,
  *         only 8bits (b7-b0) of returned value are relevant (b31-b8 are not relevant)
  * @rmtoll CR2          ADD           LL_UART_GetNodeAddress
  * @param  UARTx UART Instance
  * @retval Address of the UART node (Value between Min_Data=0 and Max_Data=255)
  */
__STATIC_INLINE uint32_t LL_UART_GetNodeAddress(UART_TypeDef *UARTx)
{
  return (uint32_t)(READ_BIT(UARTx->CR2, UART_CR2_ADD) >> UART_CR2_ADD_Pos);
}

/**
  * @brief  Return Length of Node Address used in Address Detection mode (7-bit or 4-bit)
  * @rmtoll CR2          ADDM7         LL_UART_GetNodeAddressLen
  * @param  UARTx UART Instance
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_UART_ADDRESS_DETECT_4B
  *         @arg @ref LL_UART_ADDRESS_DETECT_7B
  */
__STATIC_INLINE uint32_t LL_UART_GetNodeAddressLen(UART_TypeDef *UARTx)
{
  return (uint32_t)(READ_BIT(UARTx->CR2, UART_CR2_ADDM7));
}

/**
  * @brief  Enable One bit sampling method
  * @rmtoll CR3          ONEBIT        LL_UART_EnableOneBitSamp
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_EnableOneBitSamp(UART_TypeDef *UARTx)
{
  SET_BIT(UARTx->CR3, UART_CR3_ONEBIT);
}

/**
  * @brief  Disable One bit sampling method
  * @rmtoll CR3          ONEBIT        LL_UART_DisableOneBitSamp
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_DisableOneBitSamp(UART_TypeDef *UARTx)
{
  CLEAR_BIT(UARTx->CR3, UART_CR3_ONEBIT);
}

/**
  * @brief  Indicate if One bit sampling method is enabled
  * @rmtoll CR3          ONEBIT        LL_UART_IsEnabledOneBitSamp
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_UART_IsEnabledOneBitSamp(UART_TypeDef *UARTx)
{
  return ((READ_BIT(UARTx->CR3, UART_CR3_ONEBIT) == (UART_CR3_ONEBIT)) ? 1UL : 0UL);
}

/**
  * @brief  Enable Overrun detection
  * @rmtoll CR3          OVRDIS        LL_UART_EnableOverrunDetect
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_EnableOverrunDetect(UART_TypeDef *UARTx)
{
  CLEAR_BIT(UARTx->CR3, UART_CR3_OVRDIS);
}

/**
  * @brief  Disable Overrun detection
  * @rmtoll CR3          OVRDIS        LL_UART_DisableOverrunDetect
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_DisableOverrunDetect(UART_TypeDef *UARTx)
{
  SET_BIT(UARTx->CR3, UART_CR3_OVRDIS);
}

/**
  * @brief  Indicate if Overrun detection is enabled
  * @rmtoll CR3          OVRDIS        LL_UART_IsEnabledOverrunDetect
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_UART_IsEnabledOverrunDetect(UART_TypeDef *UARTx)
{
  return ((READ_BIT(UARTx->CR3, UART_CR3_OVRDIS) != UART_CR3_OVRDIS) ? 1UL : 0UL);
}

/**
  * @brief  Configure UART BRR register for achieving expected Baud Rate value.
  * @note   Compute and set UARTDIV value in BRR Register (full BRR content)
  *         according to used Peripheral Clock, Oversampling mode, and expected Baud Rate values
  * @note   Peripheral clock and Baud rate values provided as function parameters should be valid
  *         (Baud rate value != 0)
  * @note   In case of oversampling by 16 and 8, BRR content must be greater than or equal to 16d.
  * @rmtoll BRR          BRR           LL_UART_SetBaudRate
  * @param  UARTx UART Instance
  * @param  PeriphClk Peripheral Clock
  * @param  BaudRate Baud Rate
  * @retval None
  */
__STATIC_INLINE void LL_UART_SetBaudRate(UART_TypeDef *UARTx, uint32_t PeriphClk, uint32_t BaudRate)
{
  UARTx->BRR = (uint16_t)(__LL_UART_DIV_SAMPLING16(PeriphClk, BaudRate));
}

/**
  * @brief  Return current Baud Rate value, according to UARTDIV present in BRR register
  *         (full BRR content), and to used Peripheral Clock and Oversampling mode values
  * @note   In case of non-initialized or invalid value stored in BRR register, value 0 will be returned.
  * @note   In case of oversampling by 16 and 8, BRR content must be greater than or equal to 16d.
  * @rmtoll BRR          BRR           LL_UART_GetBaudRate
  * @param  UARTx UART Instance
  * @param  PeriphClk Peripheral Clock
  * @retval Baud Rate
  */
__STATIC_INLINE uint32_t LL_UART_GetBaudRate(UART_TypeDef *UARTx, uint32_t PeriphClk)
{
  uint32_t usartdiv;
  uint32_t brrresult = 0x0U;

  usartdiv = UARTx->BRR;

  if (usartdiv == 0U)
  {
    /* Do not perform a division by 0 */
  }
  else
  {
    if ((usartdiv & 0xFFFFU) != 0U)
    {
      brrresult = PeriphClk / usartdiv;
    }
  }
  return (brrresult);
}

/**
  * @brief  Set Receiver Time Out Value (expressed in nb of bits duration)
  * @rmtoll RTOR         RTO           LL_UART_SetRxTimeout
  * @param  UARTx UART Instance
  * @note   This parameter only supports UART1, UART2 cannot be used.
  * @param  Timeout Value between Min_Data=0x00 and Max_Data=0x00FFFFFF
  * @retval None
  */
__STATIC_INLINE void LL_UART_SetRxTimeout(UART_TypeDef *UARTx, uint32_t Timeout)
{
  if(UARTx == UART1)
  {
    MODIFY_REG(UARTx->RTOR, UART_RTOR_RTO, Timeout);
  }
}

/**
  * @brief  Get Receiver Time Out Value (expressed in nb of bits duration)
  * @rmtoll RTOR         RTO           LL_UART_GetRxTimeout
  * @param  UARTx UART Instance
  * @note   This parameter only supports UART1, UART2 cannot be used.
  * @retval Value between Min_Data=0x00 and Max_Data=0x00FFFFFF
  */
__STATIC_INLINE uint32_t LL_UART_GetRxTimeout(UART_TypeDef *UARTx)
{
  return (uint32_t)(READ_BIT(UARTx->RTOR, UART_RTOR_RTO));
}

/**
  * @}
  */

/** @defgroup UART_LL_EF_FLAG_Management FLAG_Management
  * @{
  */

/**
  * @brief  Check if the UART Parity Error Flag is set or not
  * @rmtoll ISR          PE            LL_UART_IsActiveFlag_PE
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_UART_IsActiveFlag_PE(UART_TypeDef *UARTx)
{
  return ((READ_BIT(UARTx->ISR, UART_ISR_PE) == (UART_ISR_PE)) ? 1UL : 0UL);
}

/**
  * @brief  Check if the UART Framing Error Flag is set or not
  * @rmtoll ISR          FE            LL_UART_IsActiveFlag_FE
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_UART_IsActiveFlag_FE(UART_TypeDef *UARTx)
{
  return ((READ_BIT(UARTx->ISR, UART_ISR_FE) == (UART_ISR_FE)) ? 1UL : 0UL);
}

/**
  * @brief  Check if the UART Noise error detected Flag is set or not
  * @rmtoll ISR          NF            LL_UART_IsActiveFlag_NE
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_UART_IsActiveFlag_NE(UART_TypeDef *UARTx)
{
  return ((READ_BIT(UARTx->ISR, UART_ISR_NF) == (UART_ISR_NF)) ? 1UL : 0UL);
}

/**
  * @brief  Check if the UART OverRun Error Flag is set or not
  * @rmtoll ISR          ORE           LL_UART_IsActiveFlag_ORE
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_UART_IsActiveFlag_ORE(UART_TypeDef *UARTx)
{
  return ((READ_BIT(UARTx->ISR, UART_ISR_ORE) == (UART_ISR_ORE)) ? 1UL : 0UL);
}

/**
  * @brief  Check if the UART IDLE line detected Flag is set or not
  * @rmtoll ISR          IDLE          LL_UART_IsActiveFlag_IDLE
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_UART_IsActiveFlag_IDLE(UART_TypeDef *UARTx)
{
  return ((READ_BIT(UARTx->ISR, UART_ISR_IDLE) == (UART_ISR_IDLE)) ? 1UL : 0UL);
}

/**
  * @brief  Check if the UART Read Data Register Not Empty Flag is set or not
  * @rmtoll ISR          RXNE          LL_UART_IsActiveFlag_RXNE
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_UART_IsActiveFlag_RXNE(UART_TypeDef *UARTx)
{
  return ((READ_BIT(UARTx->ISR, UART_ISR_RXNE) == (UART_ISR_RXNE)) ? 1UL : 0UL);
}

/**
  * @brief  Check if the UART Transmission Complete Flag is set or not
  * @rmtoll ISR          TC            LL_UART_IsActiveFlag_TC
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_UART_IsActiveFlag_TC(UART_TypeDef *UARTx)
{
  return ((READ_BIT(UARTx->ISR, UART_ISR_TC) == (UART_ISR_TC)) ? 1UL : 0UL);
}

/**
  * @brief  Check if the UART Transmit Data Register Empty Flag is set or not
  * @rmtoll ISR          TXE           LL_UART_IsActiveFlag_TXE
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_UART_IsActiveFlag_TXE(UART_TypeDef *UARTx)
{
  return ((READ_BIT(UARTx->ISR, UART_ISR_TXE) == (UART_ISR_TXE)) ? 1UL : 0UL);
}

/**
  * @brief  Check if the UART Receiver Time Out Flag is set or not
  * @rmtoll ISR          RTOF          LL_UART_IsActiveFlag_RTO
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_UART_IsActiveFlag_RTO(UART_TypeDef *UARTx)
{
  return ((READ_BIT(UARTx->ISR, UART_ISR_RTOF) == (UART_ISR_RTOF)) ? 1UL : 0UL);
}

/**
  * @brief  Check if the UART Auto-Baud Rate Error Flag is set or not
  * @note   Macro IS_UART_AUTOBAUDRATE_DETECTION_INSTANCE(UARTx) can be used to check whether or not
  *         Auto Baud Rate detection feature is supported by the UARTx instance.
  * @rmtoll ISR          ABRE          LL_UART_IsActiveFlag_ABRE
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_UART_IsActiveFlag_ABRE(UART_TypeDef *UARTx)
{
  return ((READ_BIT(UARTx->ISR, UART_ISR_ABRE) == (UART_ISR_ABRE)) ? 1UL : 0UL);
}

/**
  * @brief  Check if the UART Auto-Baud Rate Flag is set or not
  * @note   Macro IS_UART_AUTOBAUDRATE_DETECTION_INSTANCE(UARTx) can be used to check whether or not
  *         Auto Baud Rate detection feature is supported by the UARTx instance.
  * @rmtoll ISR          ABRF          LL_UART_IsActiveFlag_ABR
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_UART_IsActiveFlag_ABR(UART_TypeDef *UARTx)
{
  return ((READ_BIT(UARTx->ISR, UART_ISR_ABRF) == (UART_ISR_ABRF)) ? 1UL : 0UL);
}

/**
  * @brief  Check if the UART Busy Flag is set or not
  * @rmtoll ISR          BUSY          LL_UART_IsActiveFlag_BUSY
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_UART_IsActiveFlag_BUSY(UART_TypeDef *UARTx)
{
  return ((READ_BIT(UARTx->ISR, UART_ISR_BUSY) == (UART_ISR_BUSY)) ? 1UL : 0UL);
}

/**
  * @brief  Check if the UART Character Match Flag is set or not
  * @rmtoll ISR          CMF           LL_UART_IsActiveFlag_CM
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_UART_IsActiveFlag_CM(UART_TypeDef *UARTx)
{
  return ((READ_BIT(UARTx->ISR, UART_ISR_CMF) == (UART_ISR_CMF)) ? 1UL : 0UL);
}

/**
  * @brief  Check if the UART Send Break Flag is set or not
  * @rmtoll ISR          SBKF          LL_UART_IsActiveFlag_SBK
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_UART_IsActiveFlag_SBK(UART_TypeDef *UARTx)
{
  return ((READ_BIT(UARTx->ISR, UART_ISR_SBKF) == (UART_ISR_SBKF)) ? 1UL : 0UL);
}

/**
  * @brief  Check if the UART Receive Wake Up from mute mode Flag is set or not
  * @rmtoll ISR          RWU           LL_UART_IsActiveFlag_RWU
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_UART_IsActiveFlag_RWU(UART_TypeDef *UARTx)
{
  return ((READ_BIT(UARTx->ISR, UART_ISR_RWU) == (UART_ISR_RWU)) ? 1UL : 0UL);
}

/**
  * @brief  Clear Parity Error Flag
  * @rmtoll ICR          PECF          LL_UART_ClearFlag_PE
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_ClearFlag_PE(UART_TypeDef *UARTx)
{
  WRITE_REG(UARTx->ICR, UART_ICR_PECF);
}

/**
  * @brief  Clear Framing Error Flag
  * @rmtoll ICR          FECF          LL_UART_ClearFlag_FE
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_ClearFlag_FE(UART_TypeDef *UARTx)
{
  WRITE_REG(UARTx->ICR, UART_ICR_FECF);
}

/**
  * @brief  Clear Noise Error detected Flag
  * @rmtoll ICR          NCF           LL_UART_ClearFlag_NE
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_ClearFlag_NE(UART_TypeDef *UARTx)
{
  WRITE_REG(UARTx->ICR, UART_ICR_NCF);
}

/**
  * @brief  Clear OverRun Error Flag
  * @rmtoll ICR          ORECF         LL_UART_ClearFlag_ORE
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_ClearFlag_ORE(UART_TypeDef *UARTx)
{
  WRITE_REG(UARTx->ICR, UART_ICR_ORECF);
}

/**
  * @brief  Clear IDLE line detected Flag
  * @rmtoll ICR          IDLECF        LL_UART_ClearFlag_IDLE
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_ClearFlag_IDLE(UART_TypeDef *UARTx)
{
  WRITE_REG(UARTx->ICR, UART_ICR_IDLECF);
}

/**
  * @brief  Clear Transmission Complete Flag
  * @rmtoll ICR          TCCF          LL_UART_ClearFlag_TC
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_ClearFlag_TC(UART_TypeDef *UARTx)
{
  WRITE_REG(UARTx->ICR, UART_ICR_TCCF);
}

/**
  * @brief  Clear Receiver Time Out Flag
  * @rmtoll ICR          RTOCF         LL_UART_ClearFlag_RTO
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_ClearFlag_RTO(UART_TypeDef *UARTx)
{
  WRITE_REG(UARTx->ICR, UART_ICR_RTOCF);
}

/**
  * @brief  Clear Character Match Flag
  * @rmtoll ICR          CMCF          LL_UART_ClearFlag_CM
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_ClearFlag_CM(UART_TypeDef *UARTx)
{
  WRITE_REG(UARTx->ICR, UART_ICR_CMCF);
}

/**
  * @}
  */

/** @defgroup UART_LL_EF_IT_Management IT_Management
  * @{
  */

/**
  * @brief  Enable IDLE Interrupt
  * @rmtoll CR1          IDLEIE        LL_UART_EnableIT_IDLE
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_EnableIT_IDLE(UART_TypeDef *UARTx)
{
  ATOMIC_SET_BIT(UARTx->CR1, UART_CR1_IDLEIE);
}

/**
  * @brief  Enable RX Not Empty Interrupt
  * @rmtoll CR1          RXNEIE        LL_UART_EnableIT_RXNE
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_EnableIT_RXNE(UART_TypeDef *UARTx)
{
  ATOMIC_SET_BIT(UARTx->CR1, UART_CR1_RXNEIE);
}

/**
  * @brief  Enable Transmission Complete Interrupt
  * @rmtoll CR1          TCIE          LL_UART_EnableIT_TC
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_EnableIT_TC(UART_TypeDef *UARTx)
{
  ATOMIC_SET_BIT(UARTx->CR1, UART_CR1_TCIE);
}

/**
  * @brief  Enable TX Empty Interrupt
  * @rmtoll CR1          TXEIE         LL_UART_EnableIT_TXE
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_EnableIT_TXE(UART_TypeDef *UARTx)
{
  ATOMIC_SET_BIT(UARTx->CR1, UART_CR1_TXEIE);
}

/**
  * @brief  Enable Parity Error Interrupt
  * @rmtoll CR1          PEIE          LL_UART_EnableIT_PE
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_EnableIT_PE(UART_TypeDef *UARTx)
{
  ATOMIC_SET_BIT(UARTx->CR1, UART_CR1_PEIE);
}

/**
  * @brief  Enable Character Match Interrupt
  * @rmtoll CR1          CMIE          LL_UART_EnableIT_CM
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_EnableIT_CM(UART_TypeDef *UARTx)
{
  ATOMIC_SET_BIT(UARTx->CR1, UART_CR1_CMIE);
}

/**
  * @brief  Enable Receiver Timeout Interrupt
  * @rmtoll CR1          RTOIE         LL_UART_EnableIT_RTO
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_EnableIT_RTO(UART_TypeDef *UARTx)
{
  ATOMIC_SET_BIT(UARTx->CR1, UART_CR1_RTOIE);
}

/**
  * @brief  Enable Error Interrupt
  * @note   When set, Error Interrupt Enable Bit is enabling interrupt generation in case of a framing
  *         error, overrun error or noise flag (FE=1 or ORE=1 or NF=1 in the UARTx_ISR register).
  *           0: Interrupt is inhibited
  *           1: An interrupt is generated when FE=1 or ORE=1 or NF=1 in the UARTx_ISR register.
  * @rmtoll CR3          EIE           LL_UART_EnableIT_ERROR
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_EnableIT_ERROR(UART_TypeDef *UARTx)
{
  ATOMIC_SET_BIT(UARTx->CR3, UART_CR3_EIE);
}

/**
  * @brief  Disable IDLE Interrupt
  * @rmtoll CR1          IDLEIE        LL_UART_DisableIT_IDLE
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_DisableIT_IDLE(UART_TypeDef *UARTx)
{
  ATOMIC_CLEAR_BIT(UARTx->CR1, UART_CR1_IDLEIE);
}

/**
  * @brief  Disable RX Not Empty Interrupt
  * @rmtoll CR1          RXNEIE        LL_UART_DisableIT_RXNE
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_DisableIT_RXNE(UART_TypeDef *UARTx)
{
  ATOMIC_CLEAR_BIT(UARTx->CR1, UART_CR1_RXNEIE);
}

/**
  * @brief  Disable Transmission Complete Interrupt
  * @rmtoll CR1          TCIE          LL_UART_DisableIT_TC
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_DisableIT_TC(UART_TypeDef *UARTx)
{
  ATOMIC_CLEAR_BIT(UARTx->CR1, UART_CR1_TCIE);
}

/**
  * @brief  Disable TX Empty Interrupt
  * @rmtoll CR1          TXEIE         LL_UART_DisableIT_TXE
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_DisableIT_TXE(UART_TypeDef *UARTx)
{
  ATOMIC_CLEAR_BIT(UARTx->CR1, UART_CR1_TXEIE);
}

/**
  * @brief  Disable Parity Error Interrupt
  * @rmtoll CR1          PEIE          LL_UART_DisableIT_PE
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_DisableIT_PE(UART_TypeDef *UARTx)
{
  ATOMIC_CLEAR_BIT(UARTx->CR1, UART_CR1_PEIE);
}

/**
  * @brief  Disable Character Match Interrupt
  * @rmtoll CR1          CMIE          LL_UART_DisableIT_CM
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_DisableIT_CM(UART_TypeDef *UARTx)
{
  ATOMIC_CLEAR_BIT(UARTx->CR1, UART_CR1_CMIE);
}

/**
  * @brief  Disable Receiver Timeout Interrupt
  * @rmtoll CR1          RTOIE         LL_UART_DisableIT_RTO
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_DisableIT_RTO(UART_TypeDef *UARTx)
{
  ATOMIC_CLEAR_BIT(UARTx->CR1, UART_CR1_RTOIE);
}

/**
  * @brief  Disable Error Interrupt
  * @note   When set, Error Interrupt Enable Bit is enabling interrupt generation in case of a framing
  *         error, overrun error or noise flag (FE=1 or ORE=1 or NF=1 in the UARTx_ISR register).
  *           0: Interrupt is inhibited
  *           1: An interrupt is generated when FE=1 or ORE=1 or NF=1 in the UARTx_ISR register.
  * @rmtoll CR3          EIE           LL_UART_DisableIT_ERROR
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_DisableIT_ERROR(UART_TypeDef *UARTx)
{
  ATOMIC_CLEAR_BIT(UARTx->CR3, UART_CR3_EIE);
}

/**
  * @brief  Check if the UART IDLE Interrupt  source is enabled or disabled.
  * @rmtoll CR1          IDLEIE        LL_UART_IsEnabledIT_IDLE
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_UART_IsEnabledIT_IDLE(UART_TypeDef *UARTx)
{
  return ((READ_BIT(UARTx->CR1, UART_CR1_IDLEIE) == (UART_CR1_IDLEIE)) ? 1UL : 0UL);
}

/**
  * @brief  Check if the UART RX Not Empty Interrupt is enabled or disabled.
  * @rmtoll CR1          RXNEIE        LL_UART_IsEnabledIT_RXNE
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_UART_IsEnabledIT_RXNE(UART_TypeDef *UARTx)
{
  return ((READ_BIT(UARTx->CR1, UART_CR1_RXNEIE) == (UART_CR1_RXNEIE)) ? 1U : 0U);
}

/**
  * @brief  Check if the UART Transmission Complete Interrupt is enabled or disabled.
  * @rmtoll CR1          TCIE          LL_UART_IsEnabledIT_TC
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_UART_IsEnabledIT_TC(UART_TypeDef *UARTx)
{
  return ((READ_BIT(UARTx->CR1, UART_CR1_TCIE) == (UART_CR1_TCIE)) ? 1UL : 0UL);
}

/**
  * @brief  Check if the UART TX Empty Interrupt is enabled or disabled.
  * @rmtoll CR1          TXEIE         LL_UART_IsEnabledIT_TXE
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_UART_IsEnabledIT_TXE(UART_TypeDef *UARTx)
{
  return ((READ_BIT(UARTx->CR1, UART_CR1_TXEIE) == (UART_CR1_TXEIE)) ? 1U : 0U);
}

/**
  * @brief  Check if the UART Parity Error Interrupt is enabled or disabled.
  * @rmtoll CR1          PEIE          LL_UART_IsEnabledIT_PE
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_UART_IsEnabledIT_PE(UART_TypeDef *UARTx)
{
  return ((READ_BIT(UARTx->CR1, UART_CR1_PEIE) == (UART_CR1_PEIE)) ? 1UL : 0UL);
}

/**
  * @brief  Check if the UART Character Match Interrupt is enabled or disabled.
  * @rmtoll CR1          CMIE          LL_UART_IsEnabledIT_CM
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_UART_IsEnabledIT_CM(UART_TypeDef *UARTx)
{
  return ((READ_BIT(UARTx->CR1, UART_CR1_CMIE) == (UART_CR1_CMIE)) ? 1UL : 0UL);
}

/**
  * @brief  Check if the UART Receiver Timeout Interrupt is enabled or disabled.
  * @rmtoll CR1          RTOIE         LL_UART_IsEnabledIT_RTO
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_UART_IsEnabledIT_RTO(UART_TypeDef *UARTx)
{
  return ((READ_BIT(UARTx->CR1, UART_CR1_RTOIE) == (UART_CR1_RTOIE)) ? 1UL : 0UL);
}

/**
  * @brief  Check if the UART Error Interrupt is enabled or disabled.
  * @rmtoll CR3          EIE           LL_UART_IsEnabledIT_ERROR
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_UART_IsEnabledIT_ERROR(UART_TypeDef *UARTx)
{
  return ((READ_BIT(UARTx->CR3, UART_CR3_EIE) == (UART_CR3_EIE)) ? 1UL : 0UL);
}

/**
  * @}
  */

/** @defgroup UART_LL_EF_DMA_Management DMA_Management
  * @{
  */

/**
  * @brief  Enable DMA Mode for reception
  * @rmtoll CR3          DMAR          LL_UART_EnableDMAReq_RX
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_EnableDMAReq_RX(UART_TypeDef *UARTx)
{
  ATOMIC_SET_BIT(UARTx->CR3, UART_CR3_DMAR);
}

/**
  * @brief  Disable DMA Mode for reception
  * @rmtoll CR3          DMAR          LL_UART_DisableDMAReq_RX
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_DisableDMAReq_RX(UART_TypeDef *UARTx)
{
  ATOMIC_CLEAR_BIT(UARTx->CR3, UART_CR3_DMAR);
}

/**
  * @brief  Check if DMA Mode is enabled for reception
  * @rmtoll CR3          DMAR          LL_UART_IsEnabledDMAReq_RX
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_UART_IsEnabledDMAReq_RX(UART_TypeDef *UARTx)
{
  return ((READ_BIT(UARTx->CR3, UART_CR3_DMAR) == (UART_CR3_DMAR)) ? 1UL : 0UL);
}

/**
  * @brief  Enable DMA Mode for transmission
  * @rmtoll CR3          DMAT          LL_UART_EnableDMAReq_TX
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_EnableDMAReq_TX(UART_TypeDef *UARTx)
{
  ATOMIC_SET_BIT(UARTx->CR3, UART_CR3_DMAT);
}

/**
  * @brief  Disable DMA Mode for transmission
  * @rmtoll CR3          DMAT          LL_UART_DisableDMAReq_TX
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_DisableDMAReq_TX(UART_TypeDef *UARTx)
{
  ATOMIC_CLEAR_BIT(UARTx->CR3, UART_CR3_DMAT);
}

/**
  * @brief  Check if DMA Mode is enabled for transmission
  * @rmtoll CR3          DMAT          LL_UART_IsEnabledDMAReq_TX
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_UART_IsEnabledDMAReq_TX(UART_TypeDef *UARTx)
{
  return ((READ_BIT(UARTx->CR3, UART_CR3_DMAT) == (UART_CR3_DMAT)) ? 1UL : 0UL);
}

/**
  * @brief  Get the data register address used for DMA transfer
  * @rmtoll RDR          RDR           LL_UART_DMA_GetRegAddr\n
  * @rmtoll TDR          TDR           LL_UART_DMA_GetRegAddr
  * @param  UARTx UART Instance
  * @param  Direction This parameter can be one of the following values:
  *         @arg @ref LL_UART_DMA_REG_DATA_TRANSMIT
  *         @arg @ref LL_UART_DMA_REG_DATA_RECEIVE
  * @retval Address of data register
  */
__STATIC_INLINE uint32_t LL_UART_DMA_GetRegAddr(UART_TypeDef *UARTx, uint32_t Direction)
{
  uint32_t data_reg_addr;

  if (Direction == LL_UART_DMA_REG_DATA_TRANSMIT)
  {
    /* return address of TDR register */
    data_reg_addr = (uint32_t) &(UARTx->TDR);
  }
  else
  {
    /* return address of RDR register */
    data_reg_addr = (uint32_t) &(UARTx->RDR);
  }

  return data_reg_addr;
}

/**
  * @}
  */

/** @defgroup UART_LL_EF_Data_Management Data_Management
  * @{
  */

/**
  * @brief  Read Receiver Data register (Receive Data value, 8 bits)
  * @rmtoll RDR          RDR           LL_UART_ReceiveData8
  * @param  UARTx UART Instance
  * @retval Value between Min_Data=0x00 and Max_Data=0xFF
  */
__STATIC_INLINE uint8_t LL_UART_ReceiveData8(UART_TypeDef *UARTx)
{
  return (uint8_t)(READ_BIT(UARTx->RDR, UART_RDR_RDR) & 0xFFU);
}

/**
  * @brief  Read Receiver Data register (Receive Data value, 9 bits)
  * @rmtoll RDR          RDR           LL_UART_ReceiveData9
  * @param  UARTx UART Instance
  * @retval Value between Min_Data=0x00 and Max_Data=0x1FF
  */
__STATIC_INLINE uint16_t LL_UART_ReceiveData9(UART_TypeDef *UARTx)
{
  return (uint16_t)(READ_BIT(UARTx->RDR, UART_RDR_RDR));
}

/**
  * @brief  Write in Transmitter Data Register (Transmit Data value, 8 bits)
  * @rmtoll TDR          TDR           LL_UART_TransmitData8
  * @param  UARTx UART Instance
  * @param  Value between Min_Data=0x00 and Max_Data=0xFF
  * @retval None
  */
__STATIC_INLINE void LL_UART_TransmitData8(UART_TypeDef *UARTx, uint8_t Value)
{
  UARTx->TDR = Value;
}

/**
  * @brief  Write in Transmitter Data Register (Transmit Data value, 9 bits)
  * @rmtoll TDR          TDR           LL_UART_TransmitData9
  * @param  UARTx UART Instance
  * @param  Value between Min_Data=0x00 and Max_Data=0x1FF
  * @retval None
  */
__STATIC_INLINE void LL_UART_TransmitData9(UART_TypeDef *UARTx, uint16_t Value)
{
  UARTx->TDR = (uint16_t)(Value & 0x1FFUL);
}

/**
  * @}
  */

/** @defgroup UART_LL_EF_Execution Execution
  * @{
  */

/**
  * @brief  Request an Automatic Baud Rate measurement on next received data frame
  * @note   Macro IS_UART_AUTOBAUDRATE_DETECTION_INSTANCE(UARTx) can be used to check whether or not
  *         Auto Baud Rate detection feature is supported by the UARTx instance.
  * @rmtoll RQR          ABRRQ         LL_UART_RequestAutoBaudRate
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_RequestAutoBaudRate(UART_TypeDef *UARTx)
{
  SET_BIT(UARTx->RQR, (uint16_t)UART_RQR_ABRRQ);
}

/**
  * @brief  Request Break sending
  * @rmtoll RQR          SBKRQ         LL_UART_RequestBreakSending
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_RequestBreakSending(UART_TypeDef *UARTx)
{
  SET_BIT(UARTx->RQR, (uint16_t)UART_RQR_SBKRQ);
}

/**
  * @brief  Put UART in mute mode and set the RWU flag
  * @rmtoll RQR          MMRQ          LL_UART_RequestEnterMuteMode
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_RequestEnterMuteMode(UART_TypeDef *UARTx)
{
  SET_BIT(UARTx->RQR, (uint16_t)UART_RQR_MMRQ);
}

/**
  * @brief  Request a Receive Data flush
  * @note   Allows to discard the received data without reading them, and avoid an overrun
  *         condition.
  * @rmtoll RQR          RXFRQ         LL_UART_RequestRxDataFlush
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void LL_UART_RequestRxDataFlush(UART_TypeDef *UARTx)
{
  SET_BIT(UARTx->RQR, (uint16_t)UART_RQR_RXFRQ);
}

/**
  * @}
  */

#if defined(USE_FULL_LL_DRIVER)
/** @defgroup UART_LL_EF_Init Initialization and de-initialization functions
  * @{
  */
ErrorStatus LL_UART_DeInit(UART_TypeDef *UARTx);
ErrorStatus LL_UART_Init(UART_TypeDef *UARTx, LL_UART_InitTypeDef *UART_InitStruct);
void        LL_UART_StructInit(LL_UART_InitTypeDef *UART_InitStruct);
/**
  * @}
  */
#endif /* USE_FULL_LL_DRIVER */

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
	
#ifdef __cplusplus
}
#endif

#endif /* __YS32T031_LL_UART_H */
