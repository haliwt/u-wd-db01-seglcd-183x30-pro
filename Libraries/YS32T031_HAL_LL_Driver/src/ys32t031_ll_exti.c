/**
  ******************************************************************************
  * @file    ys32t031_ll_exti.c
  * @author  YS Application Team
  * @brief   EXTI LL module driver.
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
#include "ys32t031_ll_exti.h"
#include "ys32_assert.h"

/** @addtogroup YS32T031_LL_Driver
  * @{
  */

#if defined (EXTI)

/** @defgroup EXTI_LL EXTI
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/
/* Private constants ---------------------------------------------------------*/
/* Private macros ------------------------------------------------------------*/
/** @addtogroup EXTI_LL_Private_Macros
  * @{
  */

#define IS_LL_EXTI_LINE(__VALUE__)                   ((__VALUE__ == LL_EXTI_LINE_0 ) || \
                                                      (__VALUE__ == LL_EXTI_LINE_1 ) || \
                                                      (__VALUE__ == LL_EXTI_LINE_2 ) || \
                                                      (__VALUE__ == LL_EXTI_LINE_3 ) || \
                                                      (__VALUE__ == LL_EXTI_LINE_4 ) || \
                                                      (__VALUE__ == LL_EXTI_LINE_5 ) || \
                                                      (__VALUE__ == LL_EXTI_LINE_6 ) || \
                                                      (__VALUE__ == LL_EXTI_LINE_7 ) || \
                                                      (__VALUE__ == LL_EXTI_LINE_8 ) || \
                                                      (__VALUE__ == LL_EXTI_LINE_9 ) || \
                                                      (__VALUE__ == LL_EXTI_LINE_10 ) || \
                                                      (__VALUE__ == LL_EXTI_LINE_11 ) || \
                                                      (__VALUE__ == LL_EXTI_LINE_12 ) || \
                                                      (__VALUE__ == LL_EXTI_LINE_13 ) || \
                                                      (__VALUE__ == LL_EXTI_LINE_14 ) || \
                                                      (__VALUE__ == LL_EXTI_LINE_15 ) || \
                                                      (__VALUE__ == LL_EXTI_LINE_16 ) || \
                                                      (__VALUE__ == LL_EXTI_LINE_17 ) || \
                                                      (__VALUE__ == LL_EXTI_LINE_18 ) || \
                                                      (__VALUE__ == LL_EXTI_LINE_19 ) || \
                                                      (__VALUE__ == LL_EXTI_LINE_20 ) || \
                                                      (__VALUE__ == LL_EXTI_LINE_22 ) || \
                                                      (__VALUE__ == LL_EXTI_LINE_24 ) || \
                                                      (__VALUE__ == LL_EXTI_LINE_29 ))
													 													 													  
#define IS_LL_EXTI_MODE(__VALUE__)                   (((__VALUE__) == LL_EXTI_MODE_IT)            \
                                                   || ((__VALUE__) == LL_EXTI_MODE_EVENT)         \
                                                   || ((__VALUE__) == LL_EXTI_MODE_IT_EVENT))


#define IS_LL_EXTI_TRIGGER(__VALUE__)                (((__VALUE__) == LL_EXTI_TRIGGER_NONE)       \
                                                   || ((__VALUE__) == LL_EXTI_TRIGGER_RISING)     \
                                                   || ((__VALUE__) == LL_EXTI_TRIGGER_FALLING)    \
                                                   || ((__VALUE__) == LL_EXTI_TRIGGER_RISING_FALLING))

/**
  * @}
  */

/* Private function prototypes -----------------------------------------------*/

/* Exported functions --------------------------------------------------------*/
/** @addtogroup EXTI_LL_Exported_Functions
  * @{
  */

/** @addtogroup EXTI_LL_EF_Init
  * @{
  */

/**
  * @brief  De-initialize the EXTI registers to their default reset values.
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: EXTI registers are de-initialized
  *          - ERROR: not applicable
  */
uint32_t LL_EXTI_DeInit(void)
{
  /* Interrupt mask register set to default reset values */
  LL_EXTI_WriteReg(IMR,   0x20180000U);
  /* Event mask register set to default reset values */
  LL_EXTI_WriteReg(EMR,   0x00000000U);
  /* Rising Trigger selection register set to default reset values */
  LL_EXTI_WriteReg(RTSR,  0x00000000U);
  /* Falling Trigger selection register set to default reset values */
  LL_EXTI_WriteReg(FTSR,  0x00000000U);
  /* Software interrupt event register set to default reset values */
  LL_EXTI_WriteReg(SWIER, 0x00000000U);
  /* Pending register clear */
  LL_EXTI_WriteReg(PR,    0x0147FFFFU);
  /* EXTICR1 register set to default reset values */
  LL_EXTI_WriteReg(EXTICR1,    0x00000000U);
  /* EXTICR2 register set to default reset values */
  LL_EXTI_WriteReg(EXTICR2,    0x00000000U);
  /* EXTICR3 register set to default reset values */
  LL_EXTI_WriteReg(EXTICR3,    0x00000000U);
  /* EXTICR4 register set to default reset values */
  LL_EXTI_WriteReg(EXTICR4,    0x00000000U);

  return SUCCESS;
}

/**
  * @brief  Initialize the EXTI registers according to the specified parameters in EXTI_InitStruct.
  * @param  EXTI_InitStruct pointer to a @ref LL_EXTI_InitTypeDef structure.
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: EXTI registers are initialized
  *          - ERROR: not applicable
  */
uint32_t LL_EXTI_Init(LL_EXTI_InitTypeDef *EXTI_InitStruct)
{
  ErrorStatus status = SUCCESS;
  /* Check the parameters */
  assert_param(IS_LL_EXTI_LINE(EXTI_InitStruct->Line));
  assert_param(IS_FUNCTIONAL_STATE(EXTI_InitStruct->LineCommand));
  assert_param(IS_LL_EXTI_MODE(EXTI_InitStruct->Mode));

  /* ENABLE LineCommand */
    assert_param(IS_LL_EXTI_TRIGGER(EXTI_InitStruct->Trigger));

    /* Configure EXTI Lines */
    if (EXTI_InitStruct->Line != LL_EXTI_LINE_NONE)
    {
      switch (EXTI_InitStruct->Mode)
      {
        case LL_EXTI_MODE_IT:
          /* First Disable Event on provided Lines */
          LL_EXTI_DisableEvent(EXTI_InitStruct->Line);
          /* Then Enable IT on provided Lines */
          LL_EXTI_EnableIT(EXTI_InitStruct->Line);
          break;
        case LL_EXTI_MODE_EVENT:
          /* First Disable IT on provided Lines */
          LL_EXTI_DisableIT(EXTI_InitStruct->Line);
          /* Then Enable Event on provided Lines */
          LL_EXTI_EnableEvent(EXTI_InitStruct->Line);
          break;
        case LL_EXTI_MODE_IT_EVENT:
          /* Directly Enable IT & Event on provided Lines */
          LL_EXTI_EnableIT(EXTI_InitStruct->Line);
          LL_EXTI_EnableEvent(EXTI_InitStruct->Line);
          break;
        default:
          status = ERROR;
          break;
      }
      if (EXTI_InitStruct->Trigger != LL_EXTI_TRIGGER_NONE)
      {
        switch (EXTI_InitStruct->Trigger)
        {
          case LL_EXTI_TRIGGER_RISING:
            /* First Disable Falling Trigger on provided Lines */
            LL_EXTI_DisableFallingTrig(EXTI_InitStruct->Line);
            /* Then Enable Rising Trigger on provided Lines */
            LL_EXTI_EnableRisingTrig(EXTI_InitStruct->Line);
            break;
          case LL_EXTI_TRIGGER_FALLING:
            /* First Disable Rising Trigger on provided Lines */
            LL_EXTI_DisableRisingTrig(EXTI_InitStruct->Line);
            /* Then Enable Falling Trigger on provided Lines */
            LL_EXTI_EnableFallingTrig(EXTI_InitStruct->Line);
            break;
          case LL_EXTI_TRIGGER_RISING_FALLING:
            LL_EXTI_EnableRisingTrig(EXTI_InitStruct->Line);
            LL_EXTI_EnableFallingTrig(EXTI_InitStruct->Line);
            break;
          default:
            status = ERROR;
            break;
        }
      }
    }

  /* DISABLE LineCommand */
  if (EXTI_InitStruct->LineCommand == DISABLE)
  {
    /* De-configure EXTI Lines */
    LL_EXTI_DisableIT(EXTI_InitStruct->Line);
    LL_EXTI_DisableEvent(EXTI_InitStruct->Line);
  }
  return status;
}

/**
  * @brief  Set each @ref LL_EXTI_InitTypeDef field to default value.
  * @param  EXTI_InitStruct Pointer to a @ref LL_EXTI_InitTypeDef structure.
  * @retval None
  */
void LL_EXTI_StructInit(LL_EXTI_InitTypeDef *EXTI_InitStruct)
{
  EXTI_InitStruct->Line           = LL_EXTI_LINE_NONE;
  EXTI_InitStruct->LineCommand    = DISABLE;
  EXTI_InitStruct->Mode           = LL_EXTI_MODE_IT;
  EXTI_InitStruct->Trigger        = LL_EXTI_TRIGGER_FALLING;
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

#endif /* defined (EXTI) */

/**
  * @}
  */

#endif /* USE_FULL_LL_DRIVER */
