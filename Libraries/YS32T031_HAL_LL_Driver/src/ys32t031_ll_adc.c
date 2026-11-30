/**
  ******************************************************************************
  * @file    ys32t031_ll_adc.c
  * @author  YS Application Team
  * @brief   ADC LL module driver.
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
#include "ys32t031_ll_adc.h"
#include "ys32_assert.h"

/** @addtogroup YS32T031_LL_DRIVER
  * @{
  */

#if defined(ADC)

/** @defgroup ADC_LL ADC
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/
/* Private constants ---------------------------------------------------------*/
/* Private macros ------------------------------------------------------------*/
/** @addtogroup ADC_LL_Private_Macros
  * @{
  */
#define IS_ADC_ALL_INSTANCE(INSTANCE) ((INSTANCE) == ADC)

#define IS_LL_ADC_CLOCK_MODE(__VALUE__)                                        \
  (   ((__VALUE__) == LL_ADC_CLOCK_MODE_PCLK     )                             \
   || ((__VALUE__) == LL_ADC_CLOCK_MODE_PCLK_DIV2)                             \
   || ((__VALUE__) == LL_ADC_CLOCK_MODE_PCLK_DIV4)                             \
   || ((__VALUE__) == LL_ADC_CLOCK_MODE_PCLK_DIV6)                             \
   || ((__VALUE__) == LL_ADC_CLOCK_MODE_PCLK_DIV8)                             \
   || ((__VALUE__) == LL_ADC_CLOCK_MODE_HSI      )                             \
   || ((__VALUE__) == LL_ADC_CLOCK_MODE_HSI_DIV2 )                             \
   || ((__VALUE__) == LL_ADC_CLOCK_MODE_HSI_DIV4 )                             \
   || ((__VALUE__) == LL_ADC_CLOCK_MODE_HSI_DIV6 )                             \
   || ((__VALUE__) == LL_ADC_CLOCK_MODE_HSI_DIV8 )                             \
  )
  
#define IS_LL_ADC_SCAN_MODE(__VALUE__)                                         \
  (   ((__VALUE__) == LL_ADC_SCAN_MODE_DIS)                                    \
   || ((__VALUE__) == LL_ADC_SCAN_MODE_EN )                                    \
  )
  
#define IS_LL_ADC_REG_CONTINUOUS_EN(__VALUE__)                                   \
  (   ((__VALUE__) == LL_ADC_REG_CONTINUOUS_DIS )                                  \
   || ((__VALUE__) == LL_ADC_REG_CONTINUOUS_EN)                                  \
  )
  
#define IS_LL_ADC_DATA_ALIGN(__VALUE__)                                        \
  (   ((__VALUE__) == LL_ADC_DATA_ALIGN_RIGHT)                                 \
   || ((__VALUE__) == LL_ADC_DATA_ALIGN_LEFT )                                 \
  )
  
#define IS_LL_ADC_EXTERNAL_TRIG(__VALUE__)                                     \
  (   ((__VALUE__) == LL_ADC_REG_EXT_TRIG_DIS     )                                 \
   || ((__VALUE__) == LL_ADC_REG_EXT_TRIG_EN)                                       \
  )
  
#define IS_LL_ADC_EXTERNAL_EVENT(__VALUE__)                                    \
  (   ((__VALUE__) == LL_ADC_REG_EXTERNAL_TRIG_T1_CC1  )                           \
   || ((__VALUE__) == LL_ADC_REG_EXTERNAL_TRIG_T1_CC2  )                           \
   || ((__VALUE__) == LL_ADC_REG_EXTERNAL_TRIG_T1_CC3  )                           \
   || ((__VALUE__) == LL_ADC_REG_EXTERNAL_TRIG_T3_CC2  )                           \
   || ((__VALUE__) == LL_ADC_REG_EXTERNAL_TRIG_T15_CC2 )                           \
   || ((__VALUE__) == LL_ADC_REG_EXTERNAL_TRIG_T15_TRGO)                           \
   || ((__VALUE__) == LL_ADC_REG_EXTERNAL_TRIG_EXTI4   )                           \
   || ((__VALUE__) == LL_ADC_REG_EXTERNAL_TRIG_SWSTART )                           \
  )

#define IS_LL_ADC_JEXTERNAL_TRIG(__VALUE__)                                    \
  (   ((__VALUE__) == LL_ADC_INJ_EXT_TRIG_DIS     )                                \
   || ((__VALUE__) == LL_ADC_INJ_EXT_TRIG_EN)                                      \
  )
  
#define IS_LL_ADC_JEXTERNAL_EVENT(__VALUE__)                                  \
  (   ((__VALUE__) == LL_ADC_INJ_EXTERNAL_TRIG_T1_TRGO)                          \
   || ((__VALUE__) == LL_ADC_INJ_EXTERNAL_TRIG_T1_CC4)                           \
   || ((__VALUE__) == LL_ADC_INJ_EXTERNAL_TRIG_T1_CC3)                           \
   || ((__VALUE__) == LL_ADC_INJ_EXTERNAL_TRIG_T3_CC1)                           \
   || ((__VALUE__) == LL_ADC_INJ_EXTERNAL_TRIG_T3_TRGO)                          \
   || ((__VALUE__) == LL_ADC_INJ_EXTERNAL_TRIG_T15_CC1)                          \
   || ((__VALUE__) == LL_ADC_INJ_EXTERNAL_TRIG_EXTI9)                            \
   || ((__VALUE__) == LL_ADC_INJ_EXTERNAL_TRIG_SWSTART)                          \
  )
/**
  * @}
  */

/* Private function prototypes -----------------------------------------------*/

/* Exported functions --------------------------------------------------------*/
/** @addtogroup ADC_LL_Exported_Functions
  * @{
  */

/** @addtogroup ADC_LL_EF_Init
  * @{
  */

/**
  * @brief  De-initialize the ADC registers to their default reset values.
  * @retval None
  */
void LL_ADC_DeInit(void)
{
  ADC->SR = 0x00000000;

  ADC->CR1 = 0x00000000;
  ADC->CR2 = 0x00000010;
  ADC->SMPR = 0x00000002;

  ADC->JOFR1 = 0x00000000;
  ADC->JOFR2 = 0x00000000;
  ADC->JOFR3 = 0x00000000;
  ADC->JOFR4 = 0x00000000;
  ADC->JOFR5 = 0x00000000;

  ADC->SQR1 = 0x00000000;
  ADC->SQR2 = 0x00000000;
  ADC->SQR3 = 0x00000000;
  ADC->SQR4 = 0x00000001;

  ADC->JSQR = 0x00000000;

}

/**
  * @brief  Initialize some features of ADC group regular.
  * @param  ADC_InitStruct Pointer to a @ref LL_ADC_InitTypeDef structure
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: ADC registers are initialized
  *          - ERROR: ADC registers are not initialized
  */
ErrorStatus  LL_ADC_Init(ADC_TypeDef* ADCx, LL_ADC_InitTypeDef* ADC_InitStruct)
{
  ErrorStatus status = SUCCESS;

  /* Check the parameters */
  assert_param(IS_ADC_ALL_INSTANCE(ADCx));
  assert_param(IS_LL_ADC_CLOCK_MODE(ADC_InitStruct->ClockMode));
  assert_param(IS_LL_ADC_SCAN_MODE(ADC_InitStruct->ScanMode));
  assert_param(IS_LL_ADC_REG_CONTINUOUS_EN(ADC_InitStruct->ContinuousMode));
  assert_param(IS_LL_ADC_DATA_ALIGN(ADC_InitStruct->DataAlign));
  assert_param(IS_LL_ADC_EXTERNAL_TRIG(ADC_InitStruct->REG_ExternalTrig));
  assert_param(IS_LL_ADC_EXTERNAL_EVENT(ADC_InitStruct->REG_ExternalEvent));
  assert_param(IS_LL_ADC_JEXTERNAL_TRIG(ADC_InitStruct->INJ_ExternalTrig));
  assert_param(IS_LL_ADC_JEXTERNAL_EVENT(ADC_InitStruct->INJ_ExternalEvent));

  if(LL_ADC_IsEnabled() == 0U)
  {
    MODIFY_REG(ADC->CR1,
               ADC_CR1_SCAN
              ,
               ADC_InitStruct->ScanMode
              );

    MODIFY_REG(ADC->CR2,
                 ADC_CR2_CKMODE
               | ADC_CR2_CONT
               | ADC_CR2_ALIGN
               | ADC_CR2_EXTTRIG
               | ADC_CR2_EXTSEL
               | ADC_CR2_JEXTTRIG
               | ADC_CR2_JEXTSEL
              ,
                 
                 ADC_InitStruct->ClockMode
               | ADC_InitStruct->ContinuousMode
               | ADC_InitStruct->DataAlign
               | ADC_InitStruct->REG_ExternalTrig
               | ADC_InitStruct->REG_ExternalEvent
               | ADC_InitStruct->INJ_ExternalTrig
               | ADC_InitStruct->INJ_ExternalEvent
              );
  }
  else
  {
    status = ERROR;
  }
  return status;
}

/**
  * @brief  Set each @ref LL_ADC_InitTypeDef field to default value.
  * @param  ADC_InitStruct Pointer to a @ref LL_ADC_InitTypeDef structure
  *                            whose fields will be set to default values.
  * @retval None
  */
void LL_ADC_StructInit(LL_ADC_InitTypeDef* ADC_InitStruct)
{
  ADC_InitStruct->ClockMode = LL_ADC_CLOCK_MODE_PCLK;             
  ADC_InitStruct->ScanMode = LL_ADC_SCAN_MODE_DIS;              
  ADC_InitStruct->ContinuousMode = LL_ADC_REG_CONTINUOUS_EN;        
  ADC_InitStruct->DataAlign = LL_ADC_DATA_ALIGN_RIGHT;             

  ADC_InitStruct->REG_ExternalTrig = LL_ADC_REG_EXT_TRIG_EN;  
  ADC_InitStruct->REG_ExternalEvent = LL_ADC_REG_EXTERNAL_TRIG_SWSTART; 
  ADC_InitStruct->INJ_ExternalTrig = LL_ADC_INJ_EXT_TRIG_DIS; 
  ADC_InitStruct->INJ_ExternalEvent = LL_ADC_INJ_EXTERNAL_TRIG_SWSTART;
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
#endif /* defined(ADC) */
/**
  * @}
  */

#endif /* USE_FULL_LL_DRIVER */
