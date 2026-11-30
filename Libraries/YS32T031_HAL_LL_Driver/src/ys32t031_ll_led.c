/**
  ******************************************************************************
  * @file    ys32t031_ll_led.c
  * @author  YS Application Team
  * @brief   LED LL module driver.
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
#include "ys32t031_ll_led.h"
#include "ys32t031_ll_bus.h"
#include "ys32_assert.h"

/** @addtogroup YS32T031_LL_Driver
  * @{
  */

/** @defgroup LED_LL 
  * @brief LED driver modules
  * @{
  */

/* Private typedef -----------------------------------------------------------*/
/* Private define ------------------------------------------------------------*/
/* Private macro -------------------------------------------------------------*/
/** @addtogroup LED_LL_Private_Macros
  * @{
  */
#define  IS_LL_LED_DIV(__VALUE__)               ((__VALUE__) <= 0x0f)

#define  IS_LL_LED_T0_T1(__VALUE__)             ((__VALUE__) <= 0xff)

#define  IS_LL_LED_SCAN_FIRST(__VALUE__)       (((__VALUE__) == LL_LED_SCAN_FIRST_0)  || ((__VALUE__) == LL_LED_SCAN_FIRST_1) || \
                                                ((__VALUE__) == LL_LED_SCAN_FIRST_2)  || ((__VALUE__) == LL_LED_SCAN_FIRST_3) || \
                                                ((__VALUE__) == LL_LED_SCAN_FIRST_4)  || ((__VALUE__) == LL_LED_SCAN_FIRST_5) || \
                                                ((__VALUE__) == LL_LED_SCAN_FIRST_6)  || ((__VALUE__) == LL_LED_SCAN_FIRST_7) || \
                                                ((__VALUE__) == LL_LED_SCAN_FIRST_8))

#define  IS_LL_LED_ARRAY_MODE(__VALUE__)       (((__VALUE__) == LL_LED_ARRAY_MODE_NOP)  || ((__VALUE__) == LL_LED_ARRAY_MODE_4X4) || \
                                                ((__VALUE__) == LL_LED_ARRAY_MODE_5X5)  || ((__VALUE__) == LL_LED_ARRAY_MODE_6X6) || \
                                                ((__VALUE__) == LL_LED_ARRAY_MODE_6X7)  || ((__VALUE__) == LL_LED_ARRAY_MODE_7X7) || \
                                                ((__VALUE__) == LL_LED_ARRAY_MODE_7X8)  || ((__VALUE__) == LL_LED_ARRAY_MODE_8X8))

#define  IS_LL_LED_SCAN_MODE(__VALUE__)        (((__VALUE__) == LL_LED_SCAN_MODE_INT)  || ((__VALUE__) == LL_LED_SCAN_MODE_LOOP))

#define  IS_LL_LED_IT_CONFIG(__VALUE__)        ((__VALUE__) == LL_LED_IT_INT)

#define  IS_LED_ALL_INSTANCE(__VALUE__)         ((__VALUE__) == LED)
/**
  * @}
  */

/* Private function prototypes -----------------------------------------------*/

/* Exported functions ---------------------------------------------------------*/
/** @addtogroup LED_LL_Exported_Functions
  * @{
  */

/** @addtogroup LED_LL_EF_Init
  * @{
  */

/**
  * @brief  De-initialize LED registers.
  * @param  LEDx LED Instance
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: LED registers are de-initialized
  *          - ERROR:   Wrong LED
  */
ErrorStatus LL_LED_DeInit(LED_TypeDef *LEDx)
{
  ErrorStatus status = SUCCESS;

  /* Check the parameters */
  assert_param(IS_LED_ALL_INSTANCE(LEDx));

  /* Force and Release reset on clock of LEDx */
  if (LEDx == LED)
  {
    LL_APB1_GRP2_ForceReset(LL_APB1_GRP2_PERIPH_LED);
    LL_APB1_GRP2_ReleaseReset(LL_APB1_GRP2_PERIPH_LED);
  }
  else
  {
    status = ERROR;
  }

  return (status);
}

/**
  * @brief  Initializes the LED peripheral according to the specified
  *         parameters in the LED_InitStruct.
  * @param  LEDx LED Instance
  * @param  LED_InitStruct: pointer to a @ref LL_LED_InitTypeDef structure that contains
  *         the configuration information for the specified LED peripheral.       
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: LED registers are initialized according to LED_InitStruct content
  *          - ERROR:   Not applicable
  */
ErrorStatus LL_LED_Init(LED_TypeDef *LEDx, LL_LED_InitTypeDef * LED_InitStruct)
{
    /* Check the parameters */
    assert_param(IS_LED_ALL_INSTANCE(LEDx));
    assert_param(IS_LL_LED_DIV(LED_InitStruct->LED_DIV));
    assert_param(IS_LL_LED_SCAN_FIRST(LED_InitStruct->LED_SCAN_FIRST));
    assert_param(IS_LL_LED_ARRAY_MODE(LED_InitStruct->LED_ARRAY_MODE));
    assert_param(IS_LL_LED_SCAN_MODE(LED_InitStruct->LED_SCAN_MODE));
    assert_param(IS_LL_LED_T0_T1(LED_InitStruct->LED_T0));
    assert_param(IS_LL_LED_T0_T1(LED_InitStruct->LED_T1));
    
    LL_LED_SetDiv(LEDx, LED_InitStruct->LED_DIV);
    LL_LED_SetTimeT0(LEDx, LED_InitStruct->LED_T0);
    LL_LED_SetTimeT1(LEDx, LED_InitStruct->LED_T1);
    LL_LED_SetScanFirst(LEDx, LED_InitStruct->LED_SCAN_FIRST);
    LL_LED_SetArrayMode(LEDx, LED_InitStruct->LED_ARRAY_MODE);
    LL_LED_SetScanMode(LEDx, LED_InitStruct->LED_SCAN_MODE);

    return (SUCCESS);
}

/**
  * @brief  Set each @ref LL_LED_InitTypeDef field to default value.
  * @param  LED_InitStruct: pointer to a @ref LL_LED_InitTypeDef structure
  *                          whose fields will be set to default values.
  * @retval None
  */
void LL_LED_StructInit(LL_LED_InitTypeDef* LED_InitStruct)
{
  /* Reset LED init structure parameters values */  
    LED_InitStruct->LED_DIV = 0x01;
    LED_InitStruct->LED_T0 = 0;
    LED_InitStruct->LED_T1 = 0;
    LED_InitStruct->LED_SCAN_FIRST = LL_LED_SCAN_FIRST_0;
    LED_InitStruct->LED_SCAN_MODE = LL_LED_SCAN_MODE_INT;
    LED_InitStruct->LED_ARRAY_MODE = LL_LED_ARRAY_MODE_NOP;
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
  
/**
  * @}
  */
  
#endif /* USE_FULL_LL_DRIVER */
