/**
  ******************************************************************************
  * @file    ys32t031_ll_adc.h
  * @author  YS Application Team
  * @brief   Header file of ADC LL module.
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
#ifndef __YS32T031_LL_ADC_H
#define __YS32T031_LL_ADC_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "ys32t031.h"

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

/* Exported types ------------------------------------------------------------*/
/* Exported constants --------------------------------------------------------*/
/** @defgroup ADC_LL_Exported_Constants ADC Exported Constants
  * @{
  */

/** @defgroup LL_EC_ADC_CR1_AWD_CHANNELS  Analog watchdog - Monitored channels
  * @{
  */
#define LL_ADC_AWD_DISABLE                 0x00000000U                                                                /*!< ADC analog watchdog monitoring disabled */
#define LL_ADC_AWD_ALL_CHANNELS_REG        (                                          ADC_CR1_AWDEN                 ) /*!< ADC analog watchdog monitoring of all channels, converted by group regular only */
#define LL_ADC_AWD_ALL_CHANNELS_INJ        (                         ADC_CR1_JAWDEN                                 ) /*!< ADC analog watchdog monitoring of all channels, converted by group injected only */
#define LL_ADC_AWD_ALL_CHANNELS_REG_INJ    (                         ADC_CR1_JAWDEN | ADC_CR1_AWDEN                 ) /*!< ADC analog watchdog monitoring of all channels, converted by either group regular or injected */
#define LL_ADC_AWD_CHANNEL_1_REG           (LL_ADC_CHANNEL_1                        | ADC_CR1_AWDEN | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN1, converted by group regular only */
#define LL_ADC_AWD_CHANNEL_1_INJ           (LL_ADC_CHANNEL_1       | ADC_CR1_JAWDEN                 | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN1, converted by group injected only */
#define LL_ADC_AWD_CHANNEL_1_REG_INJ       (LL_ADC_CHANNEL_1       | ADC_CR1_JAWDEN | ADC_CR1_AWDEN | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN1, converted by either group regular or injected */
#define LL_ADC_AWD_CHANNEL_2_REG           (LL_ADC_CHANNEL_2                        | ADC_CR1_AWDEN | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN2, converted by group regular only */
#define LL_ADC_AWD_CHANNEL_2_INJ           (LL_ADC_CHANNEL_2       | ADC_CR1_JAWDEN                 | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN2, converted by group injected only */
#define LL_ADC_AWD_CHANNEL_2_REG_INJ       (LL_ADC_CHANNEL_2       | ADC_CR1_JAWDEN | ADC_CR1_AWDEN | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN2, converted by either group regular or injected */
#define LL_ADC_AWD_CHANNEL_3_REG           (LL_ADC_CHANNEL_3                        | ADC_CR1_AWDEN | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN3, converted by group regular only */
#define LL_ADC_AWD_CHANNEL_3_INJ           (LL_ADC_CHANNEL_3       | ADC_CR1_JAWDEN                 | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN3, converted by group injected only */
#define LL_ADC_AWD_CHANNEL_3_REG_INJ       (LL_ADC_CHANNEL_3       | ADC_CR1_JAWDEN | ADC_CR1_AWDEN | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN3, converted by either group regular or injected */
#define LL_ADC_AWD_CHANNEL_4_REG           (LL_ADC_CHANNEL_4                        | ADC_CR1_AWDEN | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN4, converted by group regular only */
#define LL_ADC_AWD_CHANNEL_4_INJ           (LL_ADC_CHANNEL_4       | ADC_CR1_JAWDEN                 | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN4, converted by group injected only */
#define LL_ADC_AWD_CHANNEL_4_REG_INJ       (LL_ADC_CHANNEL_4       | ADC_CR1_JAWDEN | ADC_CR1_AWDEN | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN4, converted by either group regular or injected */
#define LL_ADC_AWD_CHANNEL_5_REG           (LL_ADC_CHANNEL_5                        | ADC_CR1_AWDEN | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN5, converted by group regular only */
#define LL_ADC_AWD_CHANNEL_5_INJ           (LL_ADC_CHANNEL_5       | ADC_CR1_JAWDEN                 | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN5, converted by group injected only */
#define LL_ADC_AWD_CHANNEL_5_REG_INJ       (LL_ADC_CHANNEL_5       | ADC_CR1_JAWDEN | ADC_CR1_AWDEN | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN5, converted by either group regular or injected */
#define LL_ADC_AWD_CHANNEL_6_REG           (LL_ADC_CHANNEL_6                        | ADC_CR1_AWDEN | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN6, converted by group regular only */
#define LL_ADC_AWD_CHANNEL_6_INJ           (LL_ADC_CHANNEL_6       | ADC_CR1_JAWDEN                 | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN6, converted by group injected only */
#define LL_ADC_AWD_CHANNEL_6_REG_INJ       (LL_ADC_CHANNEL_6       | ADC_CR1_JAWDEN | ADC_CR1_AWDEN | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN6, converted by either group regular or injected */
#define LL_ADC_AWD_CHANNEL_7_REG           (LL_ADC_CHANNEL_7                        | ADC_CR1_AWDEN | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN7, converted by group regular only */
#define LL_ADC_AWD_CHANNEL_7_INJ           (LL_ADC_CHANNEL_7       | ADC_CR1_JAWDEN                 | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN7, converted by group injected only */
#define LL_ADC_AWD_CHANNEL_7_REG_INJ       (LL_ADC_CHANNEL_7       | ADC_CR1_JAWDEN | ADC_CR1_AWDEN | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN7, converted by either group regular or injected */
#define LL_ADC_AWD_CHANNEL_8_REG           (LL_ADC_CHANNEL_8                        | ADC_CR1_AWDEN | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN8, converted by group regular only */
#define LL_ADC_AWD_CHANNEL_8_INJ           (LL_ADC_CHANNEL_8       | ADC_CR1_JAWDEN                 | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN8, converted by group injected only */
#define LL_ADC_AWD_CHANNEL_8_REG_INJ       (LL_ADC_CHANNEL_8       | ADC_CR1_JAWDEN | ADC_CR1_AWDEN | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN8, converted by either group regular or injected */
#define LL_ADC_AWD_CHANNEL_9_REG           (LL_ADC_CHANNEL_9                        | ADC_CR1_AWDEN | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN9, converted by group regular only */
#define LL_ADC_AWD_CHANNEL_9_INJ           (LL_ADC_CHANNEL_9       | ADC_CR1_JAWDEN                 | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN9, converted by group injected only */
#define LL_ADC_AWD_CHANNEL_9_REG_INJ       (LL_ADC_CHANNEL_9       | ADC_CR1_JAWDEN | ADC_CR1_AWDEN | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN9, converted by either group regular or injected */
#define LL_ADC_AWD_CHANNEL_10_REG          (LL_ADC_CHANNEL_10                       | ADC_CR1_AWDEN | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN10, converted by group regular only */
#define LL_ADC_AWD_CHANNEL_10_INJ          (LL_ADC_CHANNEL_10      | ADC_CR1_JAWDEN                 | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN10, converted by group injected only */
#define LL_ADC_AWD_CHANNEL_10_REG_INJ      (LL_ADC_CHANNEL_10      | ADC_CR1_JAWDEN | ADC_CR1_AWDEN | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN10, converted by either group regular or injected */
#define LL_ADC_AWD_CHANNEL_11_REG          (LL_ADC_CHANNEL_11                       | ADC_CR1_AWDEN | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN11, converted by group regular only */
#define LL_ADC_AWD_CHANNEL_11_INJ          (LL_ADC_CHANNEL_11      | ADC_CR1_JAWDEN                 | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN11, converted by group injected only */
#define LL_ADC_AWD_CHANNEL_11_REG_INJ      (LL_ADC_CHANNEL_11      | ADC_CR1_JAWDEN | ADC_CR1_AWDEN | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN11, converted by either group regular or injected */
#define LL_ADC_AWD_CHANNEL_12_REG          (LL_ADC_CHANNEL_12                       | ADC_CR1_AWDEN | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN12, converted by group regular only */
#define LL_ADC_AWD_CHANNEL_12_INJ          (LL_ADC_CHANNEL_12      | ADC_CR1_JAWDEN                 | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN12, converted by group injected only */
#define LL_ADC_AWD_CHANNEL_12_REG_INJ      (LL_ADC_CHANNEL_12      | ADC_CR1_JAWDEN | ADC_CR1_AWDEN | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN12, converted by either group regular or injected */
#define LL_ADC_AWD_CHANNEL_13_REG          (LL_ADC_CHANNEL_13                       | ADC_CR1_AWDEN | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN13, converted by group regular only */
#define LL_ADC_AWD_CHANNEL_13_INJ          (LL_ADC_CHANNEL_13      | ADC_CR1_JAWDEN                 | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN13, converted by group injected only */
#define LL_ADC_AWD_CHANNEL_13_REG_INJ      (LL_ADC_CHANNEL_13      | ADC_CR1_JAWDEN | ADC_CR1_AWDEN | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN13, converted by either group regular or injected */
#define LL_ADC_AWD_CHANNEL_14_REG          (LL_ADC_CHANNEL_14                       | ADC_CR1_AWDEN | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN14, converted by group regular only */
#define LL_ADC_AWD_CHANNEL_14_INJ          (LL_ADC_CHANNEL_14      | ADC_CR1_JAWDEN                 | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN14, converted by group injected only */
#define LL_ADC_AWD_CHANNEL_14_REG_INJ      (LL_ADC_CHANNEL_14      | ADC_CR1_JAWDEN | ADC_CR1_AWDEN | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN14, converted by either group regular or injected */
#define LL_ADC_AWD_CHANNEL_15_REG          (LL_ADC_CHANNEL_15                       | ADC_CR1_AWDEN | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN15, converted by group regular only */
#define LL_ADC_AWD_CHANNEL_15_INJ          (LL_ADC_CHANNEL_15      | ADC_CR1_JAWDEN                 | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN15, converted by group injected only */
#define LL_ADC_AWD_CHANNEL_15_REG_INJ      (LL_ADC_CHANNEL_15      | ADC_CR1_JAWDEN | ADC_CR1_AWDEN | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN15, converted by either group regular or injected */
#define LL_ADC_AWD_CHANNEL_16_REG          (LL_ADC_CHANNEL_16                       | ADC_CR1_AWDEN | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN16, converted by group regular only */
#define LL_ADC_AWD_CHANNEL_16_INJ          (LL_ADC_CHANNEL_16      | ADC_CR1_JAWDEN                 | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN16, converted by group injected only */
#define LL_ADC_AWD_CHANNEL_16_REG_INJ      (LL_ADC_CHANNEL_16      | ADC_CR1_JAWDEN | ADC_CR1_AWDEN | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN16, converted by either group regular or injected */
#define LL_ADC_AWD_CHANNEL_17_REG          (LL_ADC_CHANNEL_17                       | ADC_CR1_AWDEN | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN17, converted by group regular only */
#define LL_ADC_AWD_CHANNEL_17_INJ          (LL_ADC_CHANNEL_17      | ADC_CR1_JAWDEN                 | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN17, converted by group injected only */
#define LL_ADC_AWD_CHANNEL_17_REG_INJ      (LL_ADC_CHANNEL_17      | ADC_CR1_JAWDEN | ADC_CR1_AWDEN | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN17, converted by either group regular or injected */
#define LL_ADC_AWD_CHANNEL_18_REG          (LL_ADC_CHANNEL_18                       | ADC_CR1_AWDEN | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN17, converted by group regular only */
#define LL_ADC_AWD_CHANNEL_18_INJ          (LL_ADC_CHANNEL_18      | ADC_CR1_JAWDEN                 | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN17, converted by group injected only */
#define LL_ADC_AWD_CHANNEL_18_REG_INJ      (LL_ADC_CHANNEL_18      | ADC_CR1_JAWDEN | ADC_CR1_AWDEN | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC external channel (channel connected to GPIO pin) ADCx_IN17, converted by either group regular or injected */
#define LL_ADC_AWD_CH_VREFINT_REG          (LL_ADC_CHANNEL_VREFINT                  | ADC_CR1_AWDEN | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC internal channel connected to VrefInt: Internal voltage reference, converted by group regular only */
#define LL_ADC_AWD_CH_VREFINT_INJ          (LL_ADC_CHANNEL_VREFINT | ADC_CR1_JAWDEN                 | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC internal channel connected to VrefInt: Internal voltage reference, converted by group injected only */
#define LL_ADC_AWD_CH_VREFINT_REG_INJ      (LL_ADC_CHANNEL_VREFINT | ADC_CR1_JAWDEN | ADC_CR1_AWDEN | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC internal channel connected to VrefInt: Internal voltage reference, converted by either group regular or injected */
#define LL_ADC_AWD_CH_TEMPSENSOR_REG       (LL_ADC_CHANNEL_TEMP                     | ADC_CR1_AWDEN | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC internal channel connected to Temperature sensor, converted by group regular only */
#define LL_ADC_AWD_CH_TEMPSENSOR_INJ       (LL_ADC_CHANNEL_TEMP    | ADC_CR1_JAWDEN                 | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC internal channel connected to Temperature sensor, converted by group injected only */
#define LL_ADC_AWD_CH_TEMPSENSOR_REG_INJ   (LL_ADC_CHANNEL_TEMP    | ADC_CR1_JAWDEN | ADC_CR1_AWDEN | ADC_CR1_AWDSGL) /*!< ADC analog watchdog monitoring of ADC internal channel connected to Temperature sensor, converted by either group regular or injected */
/**
  * @}
  */

/** @defgroup LL_EC_ADC_CR1_SCAN Scan mode
  * @{
  */
#define LL_ADC_SCAN_MODE_DIS                              0             /*!< ADC Scan mode is DISABLE */
#define LL_ADC_SCAN_MODE_EN                               ADC_CR1_SCAN  /*!< ADC Scan mode is ENABLE */
/**
  * @}
  */

/** @defgroup LL_EC_ADC_CR1_JAUTO Automatic Injected Group conversion
  * @{
  */
#define LL_ADC_INJ_TRIG_INDEPENDENT	                      0              /*!< Automatic Injected Group conversion is DISABLE */
#define LL_ADC_INJ_TRIG_FROM_GRP_REGULAR	              ADC_CR1_JAUTO  /*!< Automatic Injected Group conversion is ENABLE */
/**
  * @}
  */

/** @defgroup LL_EC_ADC_CR1_JDISCEN Discontinuous mode on injected channels
  * @{
  */
#define LL_ADC_INJ_DISCONTINUOUS_DIS	                  0                /*!< Discontinuous mode on injected channels is DISABLE */
#define LL_ADC_INJ_DISCONTINUOUS_EN	                      ADC_CR1_JDISCEN  /*!< Discontinuous mode on injected channels is ENABLE */
/**
  * @}
  */

/** @defgroup LL_EC_ADC_CR1_DISCEN Discontinuous mode on regular channels
  * @{
  */
#define LL_ADC_REG_DISCONTINUOUS_DIS	                  0                /*!< Discontinuous mode on regular channels is DISABLE */
#define LL_ADC_REG_DISCONTINUOUS_EN	                      ADC_CR1_DISCEN  /*!< Discontinuous mode on regular channels is ENABLE */
/**
  * @}
  */

/** @defgroup LL_EC_ADC_CR1_WAIT Wait Conversion mode
  * @{
  */
#define LL_ADC_WAIT_CONVERSION_DIS	                      0             /*!< Wait Conversion mode is DISABLE */
#define LL_ADC_WAIT_CONVERSION_EN	                      ADC_CR1_WAIT  /*!< Wait Conversion mode is ENABLE */
/**
  * @}
  */

/** @defgroup LL_EC_ADC_CR1_OVRMODE ADC Overrun Mode 
  * @{
  */
#define LL_ADC_OVERRUN_MODE_OLD	                          0                /*!< When an overflow is detected, old data in ADC_DR registers is retained */
#define LL_ADC_OVERRUN_MODE_NEW	                          ADC_CR1_OVRMODE  /*!< When an overflow is detected, the ADC_DR register uses the latest conversion result */
/**
  * @}
  */
  
/** @defgroup LL_EC_ADC_CR2_JEXTTRIG External trigger conversion mode for injected channels
  * @{
  */
#define LL_ADC_INJ_EXT_TRIG_DIS	                         0                 /*!< External trigger conversion mode for injected channels is DISABLE */
#define LL_ADC_INJ_EXT_TRIG_EN	                         ADC_CR2_JEXTTRIG  /*!< External trigger conversion mode for injected channels is ENABLE */
/**
  * @}
  */

/** @defgroup LL_EC_ADC_CR2_EXTTRIG External trigger conversion mode for regular channels
  * @{
  */
#define LL_ADC_REG_EXT_TRIG_DIS	                         0                /*!< External trigger conversion mode for regular channels is DISABLE */
#define LL_ADC_REG_EXT_TRIG_EN	                         ADC_CR2_EXTTRIG  /*!< External trigger conversion mode for regular channels is ENABLE */
/**
  * @}
  */

 /** @defgroup LL_EC_ADC_CR1_DMA  ADC group regular - DMA transfer of ADC conversion data
  * @{
  */
#define LL_ADC_REG_DMA_TRANSFER_NONE                    0                 /*!< ADC conversions are not transferred by DMA */
#define LL_ADC_REG_DMA_TRANSFER_UNLIMITED               (ADC_CR2_DMA)     /*!< ADC conversion data are transferred by DMA, in unlimited mode: DMA transfer requests are unlimited, whatever number of DMA data transferred (number of ADC conversions). This ADC mode is intended to be used with DMA mode circular. */
/**
  * @}
  */

 /** @defgroup LL_EC_ADC_CR2_ALIGN Data alignment
  * @{
  */
#define LL_ADC_DATA_ALIGN_RIGHT	                         0              /*!< Data is right-aligned */
#define LL_ADC_DATA_ALIGN_LEFT	                         ADC_CR2_ALIGN  /*!< Data is left-aligned */
/**
  * @}
  */

 /** @defgroup LL_EC_ADC_CR2_CONT Continuous conversion
  * @{
  */
#define LL_ADC_REG_CONTINUOUS_DIS	                      0             /*!< Continuous conversion is DISABLE */
#define LL_ADC_REG_CONTINUOUS_EN	                      ADC_CR2_CONT  /*!< Continuous conversion is ENABLE */
/**
  * @}
  */

  
/** @defgroup LL_EC_ADC_CR2_ADC_CUR ADC Bias Current
  * @{
  */
#define LL_ADC_BIAS_CURRENT_8_16UA                       ADC_CR2_CUR_00  /*!< ADC Bias Current is 8.16 UA */
#define LL_ADC_BIAS_CURRENT_10_20UA                      ADC_CR2_CUR_01  /*!< ADC Bias Current is 10.20 UA */
#define LL_ADC_BIAS_CURRENT_12_24UA                      ADC_CR2_CUR_10  /*!< ADC Bias Current is 12.24 UA */
#define LL_ADC_BIAS_CURRENT_12_28UA                      ADC_CR2_CUR_11  /*!< ADC Bias Current is 12.28 UA */
/**
  * @}
  */
  
/** @defgroup LL_EC_ADC_CR2_JEXTSEL ADC External event select for injected group
  * @{
  */
#define LL_ADC_INJ_EXTERNAL_TRIG_T1_TRGO               (ADC_CR2_JEXTSEL_TIM1_TRGO)   /*!< injected group TRGO event for timer 1*/
#define LL_ADC_INJ_EXTERNAL_TRIG_T1_CC4                (ADC_CR2_JEXTSEL_TIM1_CC4)  	/*!< injected group CC4 event for timer 1 */
#define LL_ADC_INJ_EXTERNAL_TRIG_T1_CC3                (ADC_CR2_JEXTSEL_TIM1_CC3)  	/*!< injected group CC3 event for timer 1 */
#define LL_ADC_INJ_EXTERNAL_TRIG_T3_CC1                (ADC_CR2_JEXTSEL_TIM3_CC1)		/*!< injected group CC1 event for timer 3 */
#define LL_ADC_INJ_EXTERNAL_TRIG_T3_TRGO               (ADC_CR2_JEXTSEL_TIM3_TRGO)  	/*!< injected group TRGO event for timer 3 */	
#define LL_ADC_INJ_EXTERNAL_TRIG_T15_CC1               (ADC_CR2_JEXTSEL_TIM15_CC1) 	/*!< injected group CC1 event for timer 15 */
#define LL_ADC_INJ_EXTERNAL_TRIG_EXTI9                 (ADC_CR2_JEXTSEL_EXTI9)				/*!< injected group EXTI Line 9 */
#define LL_ADC_INJ_EXTERNAL_TRIG_SWSTART               (ADC_CR2_JEXTSEL_SWSTART)			/*!< injected group SWSTART */
/**                                                                           
  * @}                                                                        
  */
  
/** @defgroup LL_EC_ADC_CR2_EXTSEL ADC External event select for regular group
  * @{
  */
#define LL_ADC_REG_EXTERNAL_TRIG_T1_CC1                (ADC_CR2_EXTSEL_T1CC1)    /*!< regular group CC1 event for timer 1 */
#define LL_ADC_REG_EXTERNAL_TRIG_T1_CC2                (ADC_CR2_EXTSEL_T1CC2)    /*!< regular group CC2 event for timer 1 */
#define LL_ADC_REG_EXTERNAL_TRIG_T1_CC3                (ADC_CR2_EXTSEL_T1CC3)    /*!< regular group CC3 event for timer 1 */
#define LL_ADC_REG_EXTERNAL_TRIG_T3_CC2                (ADC_CR2_EXTSEL_T3CC2)    /*!< regular group CC2 event for timer 3 */
#define LL_ADC_REG_EXTERNAL_TRIG_T15_CC2               (ADC_CR2_EXTSEL_T15CC2)   /*!< regular group CC2 event for timer 15 */
#define LL_ADC_REG_EXTERNAL_TRIG_T15_TRGO              (ADC_CR2_EXTSEL_T15TRGO)  /*!< regular group TRGO event for timer 15 */
#define LL_ADC_REG_EXTERNAL_TRIG_EXTI4                 (ADC_CR2_EXTSEL_EXTI4)    /*!< regular group EXTI Line 4 */
#define LL_ADC_REG_EXTERNAL_TRIG_SWSTART               (ADC_CR2_EXTSEL_SWSTART)  /*!< regular group SWSTART */
/**
  * @}
  */
  
/** @defgroup LL_EC_ADC_CR2_CKMODE ADC clock mode
  * @{
  */
#define LL_ADC_CLOCK_MODE_PCLK                    (uint32_t)(ADC_CR2_CKMODE_PCLK)  /*!< ADC Clock is PCLK */
#define LL_ADC_CLOCK_MODE_PCLK_DIV2               (uint32_t)(ADC_CR2_CKMODE_PCLK2) /*!< ADC Clock is PCLK/2 */
#define LL_ADC_CLOCK_MODE_PCLK_DIV4               (uint32_t)(ADC_CR2_CKMODE_PCLK4) /*!< ADC Clock is PCLK/4 */
#define LL_ADC_CLOCK_MODE_PCLK_DIV6               (uint32_t)(ADC_CR2_CKMODE_PCLK6) /*!< ADC Clock is PCLK/6 */
#define LL_ADC_CLOCK_MODE_PCLK_DIV8               (uint32_t)(ADC_CR2_CKMODE_PCLK8) /*!< ADC Clock is PCLK/8 */
#define LL_ADC_CLOCK_MODE_HSI                     (uint32_t)(ADC_CR2_CKMODE_HSI)   /*!< ADC Clock is HSI */
#define LL_ADC_CLOCK_MODE_HSI_DIV2                (uint32_t)(ADC_CR2_CKMODE_HSI2)  /*!< ADC Clock is HSI/2 */
#define LL_ADC_CLOCK_MODE_HSI_DIV4                (uint32_t)(ADC_CR2_CKMODE_HSI4)  /*!< ADC Clock is HSI/4 */
#define LL_ADC_CLOCK_MODE_HSI_DIV6                (uint32_t)(ADC_CR2_CKMODE_HSI6)  /*!< ADC Clock is HSI/6 */
#define LL_ADC_CLOCK_MODE_HSI_DIV8                (uint32_t)(ADC_CR2_CKMODE_HSI8)  /*!< ADC Clock is HSI/8 */
/**
  * @}
  */
  
/** @defgroup LL_EC_ADC_SMPR_SMP ADC Sample Time Config
  * @{
  */
#define LL_ADC_SAMPLE_TIME_1_5_CYCLES                     ((uint32_t)0)     /*!< ADC Sample time 1.5   Cycles */
#define LL_ADC_SAMPLE_TIME_2_5_CYCLES                     ((uint32_t)1)     /*!< ADC Sample time 2.5   Cycles */
#define LL_ADC_SAMPLE_TIME_3_5_CYCLES                     ((uint32_t)2)     /*!< ADC Sample time 3.5   Cycles */
#define LL_ADC_SAMPLE_TIME_4_5_CYCLES                     ((uint32_t)3)     /*!< ADC Sample time 4.5   Cycles */
#define LL_ADC_SAMPLE_TIME_5_5_CYCLES                     ((uint32_t)4)     /*!< ADC Sample time 5.5   Cycles */
#define LL_ADC_SAMPLE_TIME_6_5_CYCLES                     ((uint32_t)5)     /*!< ADC Sample time 6.5   Cycles */
#define LL_ADC_SAMPLE_TIME_7_5_CYCLES                     ((uint32_t)6)     /*!< ADC Sample time 7.5   Cycles */
#define LL_ADC_SAMPLE_TIME_8_5_CYCLES                     ((uint32_t)7)     /*!< ADC Sample time 8.5   Cycles */
#define LL_ADC_SAMPLE_TIME_9_5_CYCLES                     ((uint32_t)8)     /*!< ADC Sample time 9.5   Cycles */
#define LL_ADC_SAMPLE_TIME_10_5_CYCLES                    ((uint32_t)9)     /*!< ADC Sample time 10.5  Cycles */
#define LL_ADC_SAMPLE_TIME_11_5_CYCLES                    ((uint32_t)10)    /*!< ADC Sample time 11.5  Cycles */
#define LL_ADC_SAMPLE_TIME_15_5_CYCLES                    ((uint32_t)11)    /*!< ADC Sample time 15.5  Cycles */
#define LL_ADC_SAMPLE_TIME_31_5_CYCLES                    ((uint32_t)12)    /*!< ADC Sample time 31.5  Cycles */
#define LL_ADC_SAMPLE_TIME_63_5_CYCLES                    ((uint32_t)13)    /*!< ADC Sample time 63.5  Cycles */
#define LL_ADC_SAMPLE_TIME_127_5_CYCLES                   ((uint32_t)14)    /*!< ADC Sample time 127.5 Cycles */
#define LL_ADC_SAMPLE_TIME_255_5_CYCLES                   ((uint32_t)15)    /*!< ADC Sample time 255.5 Cycles */
/**
  * @}
  */
  
/** @defgroup LL_EC_ADC_INJECTEDx injected group 1~5
  * @{
  */
#define LL_ADC_INJ_RANK_1               0    /*!< Injected sequence:  1st channel */
#define LL_ADC_INJ_RANK_2               1    /*!< Injected sequence:  2nd channel */
#define LL_ADC_INJ_RANK_3               2    /*!< Injected sequence:  3rd channel */
#define LL_ADC_INJ_RANK_4               3    /*!< Injected sequence:  4th channel */
#define LL_ADC_INJ_RANK_5               4    /*!< Injected sequence:  5th channel */
/**
  * @}
  */

/** @defgroup LL_EC_ADC_CHANNELx ADC CHANNEL 1~20
  * @{
  */
#define LL_ADC_CHANNEL_1	                   1     /*!< ADC CHANNEL 1	      */
#define LL_ADC_CHANNEL_2	                   2     /*!< ADC CHANNEL 2	      */
#define LL_ADC_CHANNEL_3	                   3     /*!< ADC CHANNEL 3	      */
#define LL_ADC_CHANNEL_4	                   4     /*!< ADC CHANNEL 4	      */
#define LL_ADC_CHANNEL_5	                   5     /*!< ADC CHANNEL 5	      */
#define LL_ADC_CHANNEL_6	                   6     /*!< ADC CHANNEL 6	      */
#define LL_ADC_CHANNEL_7	                   7     /*!< ADC CHANNEL 7	      */
#define LL_ADC_CHANNEL_8	                   8     /*!< ADC CHANNEL 8	      */
#define LL_ADC_CHANNEL_9	                   9     /*!< ADC CHANNEL 9	      */
#define LL_ADC_CHANNEL_10	                   10    /*!< ADC CHANNEL 10	  */
#define LL_ADC_CHANNEL_11	                   11    /*!< ADC CHANNEL 11	  */
#define LL_ADC_CHANNEL_12	                   12    /*!< ADC CHANNEL 12	  */
#define LL_ADC_CHANNEL_13	                   13    /*!< ADC CHANNEL 13	  */
#define LL_ADC_CHANNEL_14	                   14    /*!< ADC CHANNEL 14	  */
#define LL_ADC_CHANNEL_15	                   15    /*!< ADC CHANNEL 15	  */
#define LL_ADC_CHANNEL_16	                   16    /*!< ADC CHANNEL 16	  */
#define LL_ADC_CHANNEL_17	                   17    /*!< ADC CHANNEL 17	  */
#define LL_ADC_CHANNEL_18	                   18    /*!< ADC CHANNEL 18	  */
#define LL_ADC_CHANNEL_TEMP	                   19    /*!< ADC CHANNEL TEMP	  */
#define LL_ADC_CHANNEL_VREFINT                 20    /*!< ADC CHANNEL VREFINT */
/**
  * @}
  */

 /** @defgroup LL_EC_ADC_JSQR_JL Injected sequence length
  * @{
  */
#define LL_ADC_INJ_SEQ_SCAN_RANKS_1               0    /*!< Injected sequence length is 1 */ 
#define LL_ADC_INJ_SEQ_SCAN_RANKS_2               1    /*!< Injected sequence length is 2 */
#define LL_ADC_INJ_SEQ_SCAN_RANKS_3               2    /*!< Injected sequence length is 3 */
#define LL_ADC_INJ_SEQ_SCAN_RANKS_4               3    /*!< Injected sequence length is 4 */
#define LL_ADC_INJ_SEQ_SCAN_RANKS_5               4    /*!< Injected sequence length is 5 */
/**
  * @}
  */
  
/** @defgroup LL_EC_ADC_SQR1_L Regular channel sequence length
  * @{
  */
#define LL_ADC_REG_SEQ_SCAN_RANKS_1              0     /*!< Regular sequence length is 1 */
#define LL_ADC_REG_SEQ_SCAN_RANKS_2              1     /*!< Regular sequence length is 2 */
#define LL_ADC_REG_SEQ_SCAN_RANKS_3              2     /*!< Regular sequence length is 3 */
#define LL_ADC_REG_SEQ_SCAN_RANKS_4              3     /*!< Regular sequence length is 4 */
#define LL_ADC_REG_SEQ_SCAN_RANKS_5              4     /*!< Regular sequence length is 5 */
#define LL_ADC_REG_SEQ_SCAN_RANKS_6              5     /*!< Regular sequence length is 6 */
#define LL_ADC_REG_SEQ_SCAN_RANKS_7              6     /*!< Regular sequence length is 7 */
#define LL_ADC_REG_SEQ_SCAN_RANKS_8              7     /*!< Regular sequence length is 8 */
#define LL_ADC_REG_SEQ_SCAN_RANKS_9              8     /*!< Regular sequence length is 9 */
#define LL_ADC_REG_SEQ_SCAN_RANKS_10             9     /*!< Regular sequence length is 10 */
#define LL_ADC_REG_SEQ_SCAN_RANKS_11             10    /*!< Regular sequence length is 11 */
#define LL_ADC_REG_SEQ_SCAN_RANKS_12             11    /*!< Regular sequence length is 12 */
#define LL_ADC_REG_SEQ_SCAN_RANKS_13             12    /*!< Regular sequence length is 13 */
#define LL_ADC_REG_SEQ_SCAN_RANKS_14             13    /*!< Regular sequence length is 14 */
#define LL_ADC_REG_SEQ_SCAN_RANKS_15             14    /*!< Regular sequence length is 15 */
#define LL_ADC_REG_SEQ_SCAN_RANKS_16             15    /*!< Regular sequence length is 16 */
#define LL_ADC_REG_SEQ_SCAN_RANKS_17             16    /*!< Regular sequence length is 17 */
#define LL_ADC_REG_SEQ_SCAN_RANKS_18             17    /*!< Regular sequence length is 18 */
#define LL_ADC_REG_SEQ_SCAN_RANKS_19             18    /*!< Regular sequence length is 19 */
#define LL_ADC_REG_SEQ_SCAN_RANKS_20             19    /*!< Regular sequence length is 20 */
/**
  * @}
  */

/* Exported macro ------------------------------------------------------------*/
/** @defgroup ADC_LL_Exported_Macros ADC Exported Macros
  * @{
  */

/** @defgroup ADC_LL_EM_WRITE_READ Common Write and read registers Macros
  * @{
  */

/**
  * @brief  Write a value in ADC register
  * @param  __REG__ Register to be written
  * @param  __VALUE__ Value to be written in the register
  * @retval None
  */
#define LL_ADC_WriteReg(__REG__, __VALUE__) WRITE_REG(ADC->__REG__, (__VALUE__))

/**
  * @brief  Read a value in ADC register
  * @param  __REG__ Register to be read
  * @retval Register value
  */
#define LL_ADC_ReadReg(__REG__) READ_REG(ADC->__REG__)
/**
  * @}
  */

/**
  * @}
  */


/* Exported functions --------------------------------------------------------*/
/** @defgroup ADC_LL_Exported_Functions ADC Exported Functions
  * @{
  */

/** @defgroup ADC_LL_EF_Configuration Configuration
  * @{
  */
 
/**
  * @brief  Set ADC analog watchdog monitored channels:
  *         a single channel or all channels,
  *         on ADC groups regular and-or injected.
  * @note   Once monitored channels are selected, analog watchdog
  *         is enabled.
  * @note   In case of need to define a single channel to monitor
  *         with analog watchdog from sequencer channel definition.
  * @rmtoll CR1      AWDCH         LL_ADC_SetAnalogWDMonitChannels\n
  *         CR1      AWDSGL        LL_ADC_SetAnalogWDMonitChannels\n
  *         CR1      AWDEN         LL_ADC_SetAnalogWDMonitChannels
  * @param  ADCx ADC instance
  * @param  AWDChannelGroup This parameter can be one of the following values:
  *         @arg @ref LL_ADC_AWD_DISABLE
  *         @arg @ref LL_ADC_AWD_ALL_CHANNELS_REG
  *         @arg @ref LL_ADC_AWD_ALL_CHANNELS_INJ
  *         @arg @ref LL_ADC_AWD_ALL_CHANNELS_REG_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_0_REG 
  *         @arg @ref LL_ADC_AWD_CHANNEL_0_INJ 
  *         @arg @ref LL_ADC_AWD_CHANNEL_0_REG_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_1_REG 
  *         @arg @ref LL_ADC_AWD_CHANNEL_1_INJ 
  *         @arg @ref LL_ADC_AWD_CHANNEL_1_REG_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_2_REG 
  *         @arg @ref LL_ADC_AWD_CHANNEL_2_INJ 
  *         @arg @ref LL_ADC_AWD_CHANNEL_2_REG_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_3_REG 
  *         @arg @ref LL_ADC_AWD_CHANNEL_3_INJ 
  *         @arg @ref LL_ADC_AWD_CHANNEL_3_REG_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_4_REG 
  *         @arg @ref LL_ADC_AWD_CHANNEL_4_INJ 
  *         @arg @ref LL_ADC_AWD_CHANNEL_4_REG_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_5_REG 
  *         @arg @ref LL_ADC_AWD_CHANNEL_5_INJ 
  *         @arg @ref LL_ADC_AWD_CHANNEL_5_REG_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_6_REG 
  *         @arg @ref LL_ADC_AWD_CHANNEL_6_INJ 
  *         @arg @ref LL_ADC_AWD_CHANNEL_6_REG_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_7_REG 
  *         @arg @ref LL_ADC_AWD_CHANNEL_7_INJ 
  *         @arg @ref LL_ADC_AWD_CHANNEL_7_REG_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_8_REG 
  *         @arg @ref LL_ADC_AWD_CHANNEL_8_INJ 
  *         @arg @ref LL_ADC_AWD_CHANNEL_8_REG_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_9_REG 
  *         @arg @ref LL_ADC_AWD_CHANNEL_9_INJ 
  *         @arg @ref LL_ADC_AWD_CHANNEL_9_REG_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_10_REG
  *         @arg @ref LL_ADC_AWD_CHANNEL_10_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_10_REG_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_11_REG
  *         @arg @ref LL_ADC_AWD_CHANNEL_11_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_11_REG_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_12_REG
  *         @arg @ref LL_ADC_AWD_CHANNEL_12_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_12_REG_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_13_REG
  *         @arg @ref LL_ADC_AWD_CHANNEL_13_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_13_REG_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_14_REG
  *         @arg @ref LL_ADC_AWD_CHANNEL_14_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_14_REG_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_15_REG
  *         @arg @ref LL_ADC_AWD_CHANNEL_15_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_15_REG_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_16_REG
  *         @arg @ref LL_ADC_AWD_CHANNEL_16_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_16_REG_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_17_REG
  *         @arg @ref LL_ADC_AWD_CHANNEL_17_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_17_REG_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_18_REG    
  *         @arg @ref LL_ADC_AWD_CHANNEL_18_INJ    
  *         @arg @ref LL_ADC_AWD_CHANNEL_18_REG_INJ
  *         @arg @ref LL_ADC_AWD_CH_VREFINT_REG          
  *         @arg @ref LL_ADC_AWD_CH_VREFINT_INJ          
  *         @arg @ref LL_ADC_AWD_CH_VREFINT_REG_INJ      
  *         @arg @ref LL_ADC_AWD_CH_TEMPSENSOR_REG       
  *         @arg @ref LL_ADC_AWD_CH_TEMPSENSOR_INJ       
  *         @arg @ref LL_ADC_AWD_CH_TEMPSENSOR_REG_INJ   
  * @retval None
  */
__STATIC_INLINE void LL_ADC_SetAnalogWDMonitChannels(uint32_t AWDChannelGroup)
{
  MODIFY_REG(ADC->CR1,
             (ADC_CR1_AWDEN | ADC_CR1_JAWDEN | ADC_CR1_AWDSGL | ADC_CR1_AWDCH),
             AWDChannelGroup);
}

/**
  * @brief  Get ADC analog watchdog monitored channel.
  * @note   Usage of the returned channel number:
  *         - To reinject this channel into another function LL_ADC_xxx:
  *           the returned channel number is only partly formatted on definition
  *           of literals LL_ADC_CHANNEL_x. Therefore, it has to be compared
  *           with parts of literals LL_ADC_CHANNEL_x.
  *           Then the selected literal LL_ADC_CHANNEL_x can be used
  *           as parameter for another function.
  *           Applicable only when the analog watchdog is set to monitor
  *           one channel.
  * @rmtoll CR1      AWDCH         LL_ADC_GetAnalogWDMonitChannels\n
  *         CR1      AWDSGL        LL_ADC_GetAnalogWDMonitChannels\n
  *         CR1      AWDEN         LL_ADC_GetAnalogWDMonitChannels
  * @param  ADCx ADC instance
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_ADC_AWD_DISABLE
  *         @arg @ref LL_ADC_AWD_ALL_CHANNELS_REG
  *         @arg @ref LL_ADC_AWD_ALL_CHANNELS_INJ
  *         @arg @ref LL_ADC_AWD_ALL_CHANNELS_REG_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_0_REG 
  *         @arg @ref LL_ADC_AWD_CHANNEL_0_INJ 
  *         @arg @ref LL_ADC_AWD_CHANNEL_0_REG_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_1_REG 
  *         @arg @ref LL_ADC_AWD_CHANNEL_1_INJ 
  *         @arg @ref LL_ADC_AWD_CHANNEL_1_REG_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_2_REG 
  *         @arg @ref LL_ADC_AWD_CHANNEL_2_INJ 
  *         @arg @ref LL_ADC_AWD_CHANNEL_2_REG_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_3_REG 
  *         @arg @ref LL_ADC_AWD_CHANNEL_3_INJ 
  *         @arg @ref LL_ADC_AWD_CHANNEL_3_REG_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_4_REG 
  *         @arg @ref LL_ADC_AWD_CHANNEL_4_INJ 
  *         @arg @ref LL_ADC_AWD_CHANNEL_4_REG_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_5_REG 
  *         @arg @ref LL_ADC_AWD_CHANNEL_5_INJ 
  *         @arg @ref LL_ADC_AWD_CHANNEL_5_REG_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_6_REG 
  *         @arg @ref LL_ADC_AWD_CHANNEL_6_INJ 
  *         @arg @ref LL_ADC_AWD_CHANNEL_6_REG_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_7_REG 
  *         @arg @ref LL_ADC_AWD_CHANNEL_7_INJ 
  *         @arg @ref LL_ADC_AWD_CHANNEL_7_REG_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_8_REG 
  *         @arg @ref LL_ADC_AWD_CHANNEL_8_INJ 
  *         @arg @ref LL_ADC_AWD_CHANNEL_8_REG_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_9_REG 
  *         @arg @ref LL_ADC_AWD_CHANNEL_9_INJ 
  *         @arg @ref LL_ADC_AWD_CHANNEL_9_REG_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_10_REG
  *         @arg @ref LL_ADC_AWD_CHANNEL_10_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_10_REG_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_11_REG
  *         @arg @ref LL_ADC_AWD_CHANNEL_11_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_11_REG_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_12_REG
  *         @arg @ref LL_ADC_AWD_CHANNEL_12_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_12_REG_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_13_REG
  *         @arg @ref LL_ADC_AWD_CHANNEL_13_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_13_REG_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_14_REG
  *         @arg @ref LL_ADC_AWD_CHANNEL_14_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_14_REG_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_15_REG
  *         @arg @ref LL_ADC_AWD_CHANNEL_15_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_15_REG_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_16_REG
  *         @arg @ref LL_ADC_AWD_CHANNEL_16_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_16_REG_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_17_REG
  *         @arg @ref LL_ADC_AWD_CHANNEL_17_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_17_REG_INJ
  *         @arg @ref LL_ADC_AWD_CHANNEL_18_REG    
  *         @arg @ref LL_ADC_AWD_CHANNEL_18_INJ    
  *         @arg @ref LL_ADC_AWD_CHANNEL_18_REG_INJ
  *         @arg @ref LL_ADC_AWD_CH_VREFINT_REG          
  *         @arg @ref LL_ADC_AWD_CH_VREFINT_INJ          
  *         @arg @ref LL_ADC_AWD_CH_VREFINT_REG_INJ      
  *         @arg @ref LL_ADC_AWD_CH_TEMPSENSOR_REG       
  *         @arg @ref LL_ADC_AWD_CH_TEMPSENSOR_INJ       
  *         @arg @ref LL_ADC_AWD_CH_TEMPSENSOR_REG_INJ   
  */
__STATIC_INLINE uint32_t LL_ADC_GetAnalogWDMonitChannels(void)
{
  return (uint32_t)(READ_BIT(ADC->CR1, (ADC_CR1_AWDEN | ADC_CR1_JAWDEN | ADC_CR1_AWDSGL | ADC_CR1_AWDCH)));
}

/**
  * @brief  Set Scan mode
  * @rmtoll CR1        SCAN     LL_ADC_SetSequencersScanMode
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_ADC_SCAN_MODE_DIS
  *         @arg @ref LL_ADC_SCAN_MODE_EN 
  * @retval None
  */
__STATIC_INLINE void LL_ADC_SetSequencersScanMode(uint32_t Value)
{
  MODIFY_REG(ADC->CR1, ADC_CR1_SCAN, Value);
}

/**
  * @brief  Get Scan mode
  * @rmtoll CR1        SCAN     LL_ADC_GetSequencersScanMode
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_ADC_SCAN_MODE_DIS
  *         @arg @ref LL_ADC_SCAN_MODE_EN   
  */
__STATIC_INLINE uint32_t LL_ADC_GetSequencersScanMode(void)
{
  return (uint32_t)READ_BIT(ADC->CR1, ADC_CR1_SCAN);
}

/**
  * @brief  Set the Automatic Injected Group conversion
  * @rmtoll CR1        JAUTO     LL_ADC_INJ_SetTrigAuto
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_ADC_INJ_TRIG_INDEPENDENT
  *         @arg @ref LL_ADC_INJ_TRIG_FROM_GRP_REGULAR 
  * @retval None
  */
__STATIC_INLINE void LL_ADC_INJ_SetTrigAuto(uint32_t Value)
{
  MODIFY_REG(ADC->CR1, ADC_CR1_JAUTO, Value);
}

/**
  * @brief  Get the Automatic Injected Group conversion
  * @rmtoll CR1        JAUTO     LL_ADC_INJ_GetTrigAuto
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_ADC_INJ_TRIG_INDEPENDENT
  *         @arg @ref LL_ADC_INJ_TRIG_FROM_GRP_REGULAR   
  */
__STATIC_INLINE uint32_t LL_ADC_INJ_GetTrigAuto(void)
{
  return (uint32_t)READ_BIT(ADC->CR1, ADC_CR1_JAUTO);
}

/**
  * @brief  Set the Discontinuous mode on Regular channels
  * @rmtoll CR1        DISCEN     LL_ADC_REG_SetSequencerDiscont
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_ADC_REG_DISCONTINUOUS_DIS
  *         @arg @ref LL_ADC_REG_DISCONTINUOUS_EN 
  * @retval None
  */
__STATIC_INLINE void LL_ADC_REG_SetSequencerDiscont(uint32_t Value)
{
  MODIFY_REG(ADC->CR1, ADC_CR1_DISCEN, Value);
}

/**
  * @brief  Get the Discontinuous mode on Regular channels
  * @rmtoll CR1        DISCEN     LL_ADC_REG_GetSequencerDiscont
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_ADC_REG_DISCONTINUOUS_DIS
  *         @arg @ref LL_ADC_REG_DISCONTINUOUS_EN   
  */
__STATIC_INLINE uint32_t LL_ADC_REG_GetSequencerDiscont(void)
{
  return (uint32_t)READ_BIT(ADC->CR1, ADC_CR1_DISCEN);
}

/**
  * @brief  Set the Discontinuous mode on injected channels
  * @rmtoll CR1        JDISCEN     LL_ADC_INJ_SetSequencerDiscont
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_ADC_INJ_DISCONTINUOUS_DIS
  *         @arg @ref LL_ADC_INJ_DISCONTINUOUS_EN 
  * @retval None
  */
__STATIC_INLINE void LL_ADC_INJ_SetSequencerDiscont(uint32_t Value)
{
  MODIFY_REG(ADC->CR1, ADC_CR1_JDISCEN, Value);
}

/**
  * @brief  Get the Discontinuous mode on injected channels
  * @rmtoll CR1        JDISCEN     LL_ADC_INJ_GetSequencerDiscont
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_ADC_INJ_DISCONTINUOUS_DIS
  *         @arg @ref LL_ADC_INJ_DISCONTINUOUS_EN   
  */
__STATIC_INLINE uint32_t LL_ADC_INJ_GetSequencerDiscont(void)
{
  return (uint32_t)READ_BIT(ADC->CR1, ADC_CR1_JDISCEN);
}

/**
  * @brief  Set Discontinuous mode channel count
  * @rmtoll CR1        DISCNUM[3:0]     LL_ADC_REG_SetSequencerDiscontNumber
  * @param  Count This parameter can be 1~11
  * @retval None
  */
__STATIC_INLINE void LL_ADC_REG_SetSequencerDiscontNumber(uint32_t Count)
{
  if(Count > 1)
  {
    MODIFY_REG(ADC->CR1, ADC_CR1_DISCNUM, (Count-1)<<ADC_CR1_DISCNUM_Pos);
  }
  else 
  {
    CLEAR_BIT(ADC->CR1, ADC_CR1_DISCNUM_Msk);
  }
}

/**
  * @brief  Get Discontinuous mode channel count
  * @rmtoll CR1        DISCNUM[3:0]     LL_ADC_REG_GetSequencerDiscontNumber
  * @retval Returned value can be 1~11
  */
__STATIC_INLINE uint32_t LL_ADC_REG_GetSequencerDiscontNumber(void)
{
  return (uint32_t)((READ_BIT(ADC->CR1, ADC_CR1_DISCNUM)>>ADC_CR1_DISCNUM_Pos)+1);
}

/**
  * @brief  Set the Wait Conversion mode
  * @rmtoll CR1        WAIT     LL_ADC_SetWaitConversion
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_ADC_WAIT_CONVERSION_DIS
  *         @arg @ref LL_ADC_WAIT_CONVERSION_EN 
  * @retval None
  */
__STATIC_INLINE void LL_ADC_SetWaitConversion(uint32_t Value)
{
  MODIFY_REG(ADC->CR1, ADC_CR1_WAIT, Value);
}

/**
  * @brief  Get the Wait Conversion mode
  * @rmtoll CR1        WAIT     LL_ADC_GetWaitConversion
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_ADC_WAIT_CONVERSION_DIS
  *         @arg @ref LL_ADC_WAIT_CONVERSION_EN   
  */
__STATIC_INLINE uint32_t LL_ADC_GetWaitConversion(void)
{
  return (uint32_t)READ_BIT(ADC->CR1, ADC_CR1_WAIT);
}

/**
  * @brief  Set Overrun Mode 
  * @rmtoll CR1        OVRMODE     LL_ADC_SetOverrunMode
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_ADC_OVERRUN_MODE_OLD
  *         @arg @ref LL_ADC_OVERRUN_MODE_NEW 
  * @retval None
  */
__STATIC_INLINE void LL_ADC_SetOverrunMode(uint32_t Value)
{
  MODIFY_REG(ADC->CR1, ADC_CR1_OVRMODE, Value);
}

/**
  * @brief  Get Overrun Mode
  * @rmtoll CR1        OVRMODE     LL_ADC_GetOverrunMode
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_ADC_OVERRUN_MODE_OLD
  *         @arg @ref LL_ADC_OVERRUN_MODE_NEW   
  */
__STATIC_INLINE uint32_t LL_ADC_GetOverrunMode(void)
{
  return (uint32_t)READ_BIT(ADC->CR1, ADC_CR1_OVRMODE);
}

/**
  * @brief  Enable Interrupt for Regular channels
  * @rmtoll CR1          EOCIE        LL_ADC_EnableIT_EOC
  * @retval None
  */
__STATIC_INLINE void LL_ADC_EnableIT_EOC(void)
{
  SET_BIT(ADC->CR1, ADC_CR1_EOCIE);
}

/**
  * @brief  Disable Interrupt for Regular channels
  * @rmtoll CR1          EOCIE        LL_ADC_DisableIT_EOC
  * @retval None
  */
__STATIC_INLINE void LL_ADC_DisableIT_EOC(void)
{
  CLEAR_BIT(ADC->CR1, ADC_CR1_EOCIE);
}

/**
  * @brief  Indicate Interrupt for Regular channels
  * @rmtoll CR1          EOCIE        LL_ADC_IsEnabledIT_EOC
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_ADC_IsEnabledIT_EOC(void)
{
  return ((READ_BIT(ADC->CR1, ADC_CR1_EOCIE) == (ADC_CR1_EOCIE)) ? 1UL : 0UL);
}

/**
  * @brief  Enable Interrupt for Analog watchdog
  * @rmtoll CR1          AWDIE        LL_ADC_EnableIT_AWD
  * @retval None
  */
__STATIC_INLINE void LL_ADC_EnableIT_AWD(void)
{
  SET_BIT(ADC->CR1, ADC_CR1_AWDIE);
}

/**
  * @brief  Disable Interrupt for Analog watchdog
  * @rmtoll CR1          AWDIE        LL_ADC_DisableIT_AWD
  * @retval None
  */
__STATIC_INLINE void LL_ADC_DisableIT_AWD(void)
{
  CLEAR_BIT(ADC->CR1, ADC_CR1_AWDIE);
}

/**
  * @brief  Indicate Interrupt for Analog watchdog
  * @rmtoll CR1          AWDIE        LL_ADC_IsEnabledIT_AWD
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_ADC_IsEnabledIT_AWD(void)
{
  return ((READ_BIT(ADC->CR1, ADC_CR1_AWDIE) == (ADC_CR1_AWDIE)) ? 1UL : 0UL);
}

/**
  * @brief  Enable Interrupt for injected channels
  * @rmtoll CR1          JEOCIE        LL_ADC_EnableIT_JEOC
  * @retval None
  */
__STATIC_INLINE void LL_ADC_EnableIT_JEOC(void)
{
  SET_BIT(ADC->CR1, ADC_CR1_JEOCIE);
}

/**
  * @brief  Disable Interrupt for injected channels
  * @rmtoll CR1          JEOCIE        LL_ADC_DisableIT_JEOC
  * @retval None
  */
__STATIC_INLINE void LL_ADC_DisableIT_JEOC(void)
{
  CLEAR_BIT(ADC->CR1, ADC_CR1_JEOCIE);
}

/**
  * @brief  Indicate Interrupt for injected channels
  * @rmtoll CR1          JEOCIE        LL_ADC_IsEnabledIT_JEOC
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_ADC_IsEnabledIT_JEOC(void)
{
  return ((READ_BIT(ADC->CR1, ADC_CR1_JEOCIE) == (ADC_CR1_JEOCIE)) ? 1UL : 0UL);
}

/**
  * @brief  Enable Interrupt for regular channels' sequence end
  * @rmtoll CR1          EOSEQIE        LL_ADC_EnableIT_EOSEQ
  * @retval None
  */
__STATIC_INLINE void LL_ADC_EnableIT_EOSEQ(void)
{
  SET_BIT(ADC->CR1, ADC_CR1_EOSEQIE);
}

/**
  * @brief  Disable Interrupt for regular channels' sequence end
  * @rmtoll CR1          EOSEQIE        LL_ADC_DisableIT_EOSEQ
  * @retval None
  */
__STATIC_INLINE void LL_ADC_DisableIT_EOSEQ(void)
{
  CLEAR_BIT(ADC->CR1, ADC_CR1_EOSEQIE);
}

/**
  * @brief  Indicate Interrupt for regular channels' sequence end
  * @rmtoll CR1          EOSEQIE        LL_ADC_IsEnabledIT_EOSEQ
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_ADC_IsEnabledIT_EOSEQ(void)
{
  return ((READ_BIT(ADC->CR1, ADC_CR1_EOSEQIE) == (ADC_CR1_EOSEQIE)) ? 1UL : 0UL);
}

/**
  * @brief  Enable Interrupt for Interrupt enable for injected channels' sequence end 
  * @rmtoll CR1          JEOSEQIE        LL_ADC_EnableIT_JEOSEQ
  * @retval None
  */
__STATIC_INLINE void LL_ADC_EnableIT_JEOSEQ(void)
{
  SET_BIT(ADC->CR1, ADC_CR1_JEOSEQIE);
}

/**
  * @brief  Disable Interrupt for Interrupt enable for injected channels' sequence end 
  * @rmtoll CR1          JEOSEQIE        LL_ADC_DisableIT_JEOSEQ
  * @retval None
  */
__STATIC_INLINE void LL_ADC_DisableIT_JEOSEQ(void)
{
  CLEAR_BIT(ADC->CR1, ADC_CR1_JEOSEQIE);
}

/**
  * @brief  Indicate Interrupt for Interrupt enable for injected channels' sequence end 
  * @rmtoll CR1          JEOSEQIE        LL_ADC_IsEnabledIT_JEOSEQ
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_ADC_IsEnabledIT_JEOSEQ(void)
{
  return ((READ_BIT(ADC->CR1, ADC_CR1_JEOSEQIE) == (ADC_CR1_JEOSEQIE)) ? 1UL : 0UL);
}

/**
  * @brief  Enable Interrupt for all channels' sequence end
  * @rmtoll CR1          EOSIE        LL_ADC_EnableIT_EOS
  * @retval None
  */
__STATIC_INLINE void LL_ADC_EnableIT_EOS(void)
{
  SET_BIT(ADC->CR1, ADC_CR1_EOSIE);
}

/**
  * @brief  Disable Interrupt for all channels' sequence end
  * @rmtoll CR1          EOSIE        LL_ADC_DisableIT_EOS
  * @retval None
  */
__STATIC_INLINE void LL_ADC_DisableIT_EOS(void)
{
  CLEAR_BIT(ADC->CR1, ADC_CR1_EOSIE);
}

/**
  * @brief  Indicate Interrupt for all channels' sequence end
  * @rmtoll CR1          EOSIE        LL_ADC_IsEnabledIT_EOS
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_ADC_IsEnabledIT_EOS(void)
{
  return ((READ_BIT(ADC->CR1, ADC_CR1_EOSIE) == (ADC_CR1_EOSIE)) ? 1UL : 0UL);
}

/**
  * @brief  Enable A/D converter
  * @rmtoll CR2          ADON        LL_ADC_Enable
  * @retval None
  */
__STATIC_INLINE void LL_ADC_Enable(void)
{
  SET_BIT(ADC->CR2, ADC_CR2_ADON);
}

/**
  * @brief  Disable A/D converter
  * @rmtoll CR2          ADON        LL_ADC_Disable
  * @retval None
  */
__STATIC_INLINE void LL_ADC_Disable(void)
{
  CLEAR_BIT(ADC->CR2, ADC_CR2_ADON);
}

/**
  * @brief  Indicate A/D converter
  * @rmtoll CR2          ADON        LL_ADC_IsEnabled
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_ADC_IsEnabled(void)
{
  return ((READ_BIT(ADC->CR2, ADC_CR2_ADON) == (ADC_CR2_ADON)) ? 1UL : 0UL);
}

/**
  * @brief  Set Direct memory access mode
  * @rmtoll CR2          DMA        LL_ADC_REG_SetDMATransfer
  * @param  DMATransfer This parameter can be one of the following values:
  *         @arg @ref LL_ADC_REG_DMA_TRANSFER_NONE
  *         @arg @ref LL_ADC_REG_DMA_TRANSFER_UNLIMITED
  * @retval None
  */
__STATIC_INLINE void LL_ADC_REG_SetDMATransfer(uint32_t DMATransfer)
{
  MODIFY_REG(ADC->CR2, ADC_CR2_DMA, DMATransfer);
}

/**
  * @brief  Get Disable Direct memory access mode
  * @rmtoll CR2          DMA        LL_ADC_REG_GetDMATransfer
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_ADC_REG_DMA_TRANSFER_NONE
  *         @arg @ref LL_ADC_REG_DMA_TRANSFER_UNLIMITED
  */
__STATIC_INLINE uint32_t LL_ADC_REG_GetDMATransfer(void)
{
  return (uint32_t)(READ_BIT(ADC->CR2, ADC_CR2_DMA));
}

/**
  * @brief  Enable Start conversion of injected channels
  * @rmtoll CR2          JSWSTART        LL_ADC_INJ_StartConversionSWStart
  * @retval None
  */
__STATIC_INLINE void LL_ADC_INJ_StartConversionSWStart(void)
{
  SET_BIT(ADC->CR2, ADC_CR2_JSWSTART);
}

/**
  * @brief  Start ADC group injected conversion from external trigger.
  * @note   ADC conversion will start at next trigger event (on the selected
  *         trigger edge) following the ADC start conversion command.
  * @rmtoll CR2      JEXTEN         LL_ADC_INJ_StartConversionExtTrig
  * @retval None
  */
__STATIC_INLINE void LL_ADC_INJ_StartConversionExtTrig(void)
{
  SET_BIT(ADC->CR2, ADC_CR2_JEXTTRIG);
}

/**
  * @brief  Stop ADC group injected conversion from external trigger.
  * @note   No more ADC conversion will start at next trigger event
  *         following the ADC stop conversion command.
  *         If a conversion is on-going, it will be completed.
  * @rmtoll CR2      JEXTSEL        LL_ADC_INJ_StopConversionExtTrig
  * @retval None
  */
__STATIC_INLINE void LL_ADC_INJ_StopConversionExtTrig(void)
{
  CLEAR_BIT(ADC->CR2, ADC_CR2_JEXTTRIG);
}

/**
  * @brief  Get ADC group injected conversion trigger source internal (SW start)
  *          or external
  * @rmtoll CR2      JEXTSEL        LL_ADC_INJ_IsTriggerSourceSWStart
  * @retval Value "0" if trigger source external trigger
  *         Value "1" if trigger source SW start.
  */
__STATIC_INLINE uint32_t LL_ADC_INJ_IsTriggerSourceSWStart(void)
{
  return (READ_BIT(ADC->CR2, ADC_CR2_JEXTSEL) == ADC_CR2_JEXTSEL_SWSTART) ? 1UL : 0UL;
}

/**
  * @brief  Enable Start conversion of regular channels
  * @rmtoll CR2          SWSTART        LL_ADC_REG_StartConversionSWStart
  * @retval None
  */
__STATIC_INLINE void LL_ADC_REG_StartConversionSWStart(void)
{
  SET_BIT(ADC->CR2, ADC_CR2_SWSTART);
}

/**
  * @brief  Start ADC group regular conversion from external trigger.
  * @note   ADC conversion will start at next trigger event (on the selected
  *         trigger edge) following the ADC start conversion command.
  * @rmtoll CR2      EXTTRIG          LL_ADC_REG_StartConversionExtTrig
  * @retval None
  */
__STATIC_INLINE void LL_ADC_REG_StartConversionExtTrig(void)
{
  SET_BIT(ADC->CR2, ADC_CR2_EXTTRIG);
}


/**
  * @brief  Stop ADC group regular conversion from external trigger.
  * @note   No more ADC conversion will start at next trigger event
  *         following the ADC stop conversion command.
  *         If a conversion is on-going, it will be completed.
  * @rmtoll CR2      EXTTRIG         LL_ADC_REG_StopConversionExtTrig
  * @retval None
  */
__STATIC_INLINE void LL_ADC_REG_StopConversionExtTrig(void)
{
  CLEAR_BIT(ADC->CR2, ADC_CR2_EXTTRIG);
}


/**
  * @brief  Get ADC group regular conversion trigger source internal (SW start)
  *         or external.
  * @rmtoll CR2      EXTSEL         LL_ADC_REG_IsTriggerSourceSWStart
  * @retval Value "1" if trigger source external trigger
  *         Value "0" if trigger source SW start.
  */
__STATIC_INLINE uint32_t LL_ADC_REG_IsTriggerSourceSWStart(void)
{
  return (READ_BIT(ADC->CR2, ADC_CR2_EXTSEL) == (ADC_CR2_EXTSEL)) ? 1UL : 0UL;
}

/**
  * @brief  Enable Temperature sensor 
  * @rmtoll CR2          TSEN        LL_ADC_EnableTempSensor
  * @retval None
  */
__STATIC_INLINE void LL_ADC_EnableTempSensor(void)
{
  SET_BIT(ADC->CR2, ADC_CR2_TSEN);
}

/**
  * @brief  Disable Temperature sensor 
  * @rmtoll CR2          TSEN        LL_ADC_DisableTempSensor
  * @retval None
  */
__STATIC_INLINE void LL_ADC_DisableTempSensor(void)
{
  CLEAR_BIT(ADC->CR2, ADC_CR2_TSEN);
}

/**
  * @brief  Indicate Temperature sensor 
  * @rmtoll CR2          TSEN        LL_ADC_IsEnabledTempSensor
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_ADC_IsEnabledTempSensor(void)
{
  return ((READ_BIT(ADC->CR2, ADC_CR2_TSEN) == (ADC_CR2_TSEN)) ? 1UL : 0UL);
}

/**
  * @brief  Set Continuous conversion
  * @rmtoll CR2        CONT     LL_ADC_REG_SetContinuousMode
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_ADC_REG_CONTINUOUS_DIS
  *         @arg @ref LL_ADC_REG_CONTINUOUS_EN 
  * @retval None
  */
__STATIC_INLINE void LL_ADC_REG_SetContinuousMode(uint32_t Value)
{
  MODIFY_REG(ADC->CR2, ADC_CR2_CONT, Value);
}

/**
  * @brief  Get Continuous conversion
  * @rmtoll CR2        CONT     LL_ADC_REG_GetContinuousMode
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_ADC_REG_CONTINUOUS_DIS
  *         @arg @ref LL_ADC_REG_CONTINUOUS_EN   
  */
__STATIC_INLINE uint32_t LL_ADC_REG_GetContinuousMode(void)
{
  return (uint32_t)READ_BIT(ADC->CR2, ADC_CR2_CONT);
}

/**
  * @brief  Set ADC Bias Current
  * @rmtoll CR2        ADC_CUR[1:0]     LL_ADC_SetBiasCurrent
  * @param  Current This parameter can be one of the following values:
  *         @arg @ref LL_ADC_BIAS_CURRENT_8_16UA    
  *         @arg @ref LL_ADC_BIAS_CURRENT_10_20UA   
  *         @arg @ref LL_ADC_BIAS_CURRENT_12_24UA   
  *         @arg @ref LL_ADC_BIAS_CURRENT_12_28UA
  * @retval None
  */
__STATIC_INLINE void LL_ADC_SetBiasCurrent(uint32_t Current)
{
  MODIFY_REG(ADC->CR2, ADC_CR2_CUR, Current);
}

/**
  * @brief  Get ADC Bias Current
  * @rmtoll CR2        ADC_CUR[1:0]     LL_ADC_GetBiasCurrent
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_ADC_BIAS_CURRENT_8_16UA    
  *         @arg @ref LL_ADC_BIAS_CURRENT_10_20UA   
  *         @arg @ref LL_ADC_BIAS_CURRENT_12_24UA   
  *         @arg @ref LL_ADC_BIAS_CURRENT_12_28UA
  */
__STATIC_INLINE uint32_t LL_ADC_GetBiasCurrent(void)
{
  return (uint32_t)READ_BIT(ADC->CR2, ADC_CR2_CUR);
}

/**
  * @brief  Set Data alignment
  * @rmtoll CR2        ALIGN     LL_ADC_SetDataAlignment
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_ADC_DATA_ALIGN_RIGHT
  *         @arg @ref LL_ADC_DATA_ALIGN_LEFT 
  * @retval None
  */
__STATIC_INLINE void LL_ADC_SetDataAlignment(uint32_t Value)
{
  MODIFY_REG(ADC->CR2, ADC_CR2_ALIGN, Value);
}

/**
  * @brief  Get Data alignment
  * @rmtoll CR2        ALIGN     LL_ADC_GetDataAlignment
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_ADC_DATA_ALIGN_RIGHT
  *         @arg @ref LL_ADC_DATA_ALIGN_LEFT   
  */
__STATIC_INLINE uint32_t LL_ADC_GetDataAlignment(void)
{
  return (uint32_t)READ_BIT(ADC->CR2, ADC_CR2_ALIGN);
}

/**
  * @brief  Set External event select for injected group
  * @rmtoll CR2        JEXTSEL[2:0]     LL_ADC_INJ_SetTriggerSource
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_ADC_INJ_EXTERNAL_TRIG_T1_TRGO   
  *         @arg @ref LL_ADC_INJ_EXTERNAL_TRIG_T1_CC4    
  *         @arg @ref LL_ADC_INJ_EXTERNAL_TRIG_T1_CC3    
  *         @arg @ref LL_ADC_INJ_EXTERNAL_TRIG_T3_CC1  
  *         @arg @ref LL_ADC_INJ_EXTERNAL_TRIG_T3_TRGO   
  *         @arg @ref LL_ADC_INJ_EXTERNAL_TRIG_T15_CC1   
  *         @arg @ref LL_ADC_INJ_EXTERNAL_TRIG_EXTI9     
  *         @arg @ref LL_ADC_INJ_EXTERNAL_TRIG_SWSTART 
  * @retval None
  */
__STATIC_INLINE void LL_ADC_INJ_SetTriggerSource(uint32_t Value)
{
  MODIFY_REG(ADC->CR2, ADC_CR2_JEXTSEL, Value);
}

/**
  * @brief  Get External event select for injected group
  * @rmtoll CR2        JEXTSEL[2:0]     LL_ADC_INJ_GetTriggerSource
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_ADC_INJ_EXTERNAL_TRIG_T1_TRGO   
  *         @arg @ref LL_ADC_INJ_EXTERNAL_TRIG_T1_CC4    
  *         @arg @ref LL_ADC_INJ_EXTERNAL_TRIG_T1_CC3    
  *         @arg @ref LL_ADC_INJ_EXTERNAL_TRIG_T3_CC1  
  *         @arg @ref LL_ADC_INJ_EXTERNAL_TRIG_T3_TRGO   
  *         @arg @ref LL_ADC_INJ_EXTERNAL_TRIG_T15_CC1   
  *         @arg @ref LL_ADC_INJ_EXTERNAL_TRIG_EXTI9     
  *         @arg @ref LL_ADC_INJ_EXTERNAL_TRIG_SWSTART 
  */
__STATIC_INLINE uint32_t LL_ADC_INJ_GetTriggerSource(void)
{
  return (uint32_t)READ_BIT(ADC->CR2, ADC_CR2_JEXTSEL);
}

/**
  * @brief  Set External event select for regular group
  * @rmtoll CR2        EXTSEL[2:0]     LL_ADC_REG_SetTriggerSource
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_ADC_REG_EXTERNAL_TRIG_T1_CC1     
  *         @arg @ref LL_ADC_REG_EXTERNAL_TRIG_T1_CC2     
  *         @arg @ref LL_ADC_REG_EXTERNAL_TRIG_T1_CC3     
  *         @arg @ref LL_ADC_REG_EXTERNAL_TRIG_T3_CC2   
  *         @arg @ref LL_ADC_REG_EXTERNAL_TRIG_T15_CC2    
  *         @arg @ref LL_ADC_REG_EXTERNAL_TRIG_T15_TRGO   
  *         @arg @ref LL_ADC_REG_EXTERNAL_TRIG_EXTI4      
  *         @arg @ref LL_ADC_REG_EXTERNAL_TRIG_SWSTART  
  * @retval None
  */
__STATIC_INLINE void LL_ADC_REG_SetTriggerSource(uint32_t Value)
{
  MODIFY_REG(ADC->CR2, ADC_CR2_EXTSEL, Value);
}

/**
  * @brief  Get External event select for regular group
  * @rmtoll CR2        EXTSEL[2:0]     LL_ADC_REG_GetTriggerSource
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_ADC_REG_EXTERNAL_TRIG_T1_CC1     
  *         @arg @ref LL_ADC_REG_EXTERNAL_TRIG_T1_CC2     
  *         @arg @ref LL_ADC_REG_EXTERNAL_TRIG_T1_CC3     
  *         @arg @ref LL_ADC_REG_EXTERNAL_TRIG_T3_CC2  
  *         @arg @ref LL_ADC_REG_EXTERNAL_TRIG_T15_CC2    
  *         @arg @ref LL_ADC_REG_EXTERNAL_TRIG_T15_TRGO   
  *         @arg @ref LL_ADC_REG_EXTERNAL_TRIG_EXTI4      
  *         @arg @ref LL_ADC_REG_EXTERNAL_TRIG_SWSTART 
  */
__STATIC_INLINE uint32_t LL_ADC_REG_GetTriggerSource(void)
{
  return (uint32_t)READ_BIT(ADC->CR2, ADC_CR2_EXTSEL);
}

/**
  * @brief  Set ADC clock mode
  * @rmtoll CR2        CKMODE[3:0]     LL_ADC_SetClockMode
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_ADC_CLOCK_MODE_PCLK       
  *         @arg @ref LL_ADC_CLOCK_MODE_PCLK_DIV2      
  *         @arg @ref LL_ADC_CLOCK_MODE_PCLK_DIV4      
  *         @arg @ref LL_ADC_CLOCK_MODE_PCLK_DIV6   
  *         @arg @ref LL_ADC_CLOCK_MODE_PCLK_DIV8      
  *         @arg @ref LL_ADC_CLOCK_MODE_HSI        
  *         @arg @ref LL_ADC_CLOCK_MODE_HSI_DIV2   
  *         @arg @ref LL_ADC_CLOCK_MODE_HSI_DIV4
  *         @arg @ref LL_ADC_CLOCK_MODE_HSI_DIV6   
  *         @arg @ref LL_ADC_CLOCK_MODE_HSI_DIV8
  * @retval None
  */
__STATIC_INLINE void LL_ADC_SetClockMode(uint32_t Value)
{
  MODIFY_REG(ADC->CR2, ADC_CR2_CKMODE, Value);
}

/**
  * @brief  Get ADC clock mode
  * @rmtoll CR2        CKMODE[3:0]     LL_ADC_GetClockMode
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_ADC_CLOCK_MODE_PCLK       
  *         @arg @ref LL_ADC_CLOCK_MODE_PCLK_DIV2      
  *         @arg @ref LL_ADC_CLOCK_MODE_PCLK_DIV4      
  *         @arg @ref LL_ADC_CLOCK_MODE_PCLK_DIV6   
  *         @arg @ref LL_ADC_CLOCK_MODE_PCLK_DIV8      
  *         @arg @ref LL_ADC_CLOCK_MODE_HSI        
  *         @arg @ref LL_ADC_CLOCK_MODE_HSI_DIV2   
  *         @arg @ref LL_ADC_CLOCK_MODE_HSI_DIV4
  *         @arg @ref LL_ADC_CLOCK_MODE_HSI_DIV6   
  *         @arg @ref LL_ADC_CLOCK_MODE_HSI_DIV8
  */
__STATIC_INLINE uint32_t LL_ADC_GetClockMode(void)
{
  return (uint32_t)READ_BIT(ADC->CR2, ADC_CR2_CKMODE);
}

/**
  * @brief  Set ADC clock mode
  * @rmtoll SMPR        SMP[3:0]     LL_ADC_SetSampleTime
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_ADC_SAMPLE_TIME_1_5_CYCLES     
  *         @arg @ref LL_ADC_SAMPLE_TIME_2_5_CYCLES     
  *         @arg @ref LL_ADC_SAMPLE_TIME_3_5_CYCLES     
  *         @arg @ref LL_ADC_SAMPLE_TIME_4_5_CYCLES  
  *         @arg @ref LL_ADC_SAMPLE_TIME_5_5_CYCLES     
  *         @arg @ref LL_ADC_SAMPLE_TIME_6_5_CYCLES     
  *         @arg @ref LL_ADC_SAMPLE_TIME_7_5_CYCLES     
  *         @arg @ref LL_ADC_SAMPLE_TIME_8_5_CYCLES  
  *         @arg @ref LL_ADC_SAMPLE_TIME_9_5_CYCLES     
  *         @arg @ref LL_ADC_SAMPLE_TIME_10_5_CYCLES 
  *         @arg @ref LL_ADC_SAMPLE_TIME_11_5_CYCLES    
  *         @arg @ref LL_ADC_SAMPLE_TIME_15_5_CYCLES    
  *         @arg @ref LL_ADC_SAMPLE_TIME_31_5_CYCLES    
  *         @arg @ref LL_ADC_SAMPLE_TIME_63_5_CYCLES 
  *         @arg @ref LL_ADC_SAMPLE_TIME_127_5_CYCLES   
  *         @arg @ref LL_ADC_SAMPLE_TIME_255_5_CYCLES   
  * @retval None
  */
__STATIC_INLINE void LL_ADC_SetSampleTime(uint32_t Value)
{
  MODIFY_REG(ADC->SMPR, ADC_SMPR_SMP, Value);
}

/**
  * @brief  Get ADC clock mode
  * @rmtoll SMPR        SMP[3:0]     LL_ADC_GetSampleTime
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_ADC_SAMPLE_TIME_1_5_CYCLES     
  *         @arg @ref LL_ADC_SAMPLE_TIME_2_5_CYCLES     
  *         @arg @ref LL_ADC_SAMPLE_TIME_3_5_CYCLES     
  *         @arg @ref LL_ADC_SAMPLE_TIME_4_5_CYCLES  
  *         @arg @ref LL_ADC_SAMPLE_TIME_5_5_CYCLES     
  *         @arg @ref LL_ADC_SAMPLE_TIME_6_5_CYCLES     
  *         @arg @ref LL_ADC_SAMPLE_TIME_7_5_CYCLES     
  *         @arg @ref LL_ADC_SAMPLE_TIME_8_5_CYCLES  
  *         @arg @ref LL_ADC_SAMPLE_TIME_9_5_CYCLES     
  *         @arg @ref LL_ADC_SAMPLE_TIME_10_5_CYCLES 
  *         @arg @ref LL_ADC_SAMPLE_TIME_11_5_CYCLES    
  *         @arg @ref LL_ADC_SAMPLE_TIME_15_5_CYCLES    
  *         @arg @ref LL_ADC_SAMPLE_TIME_31_5_CYCLES    
  *         @arg @ref LL_ADC_SAMPLE_TIME_63_5_CYCLES 
  *         @arg @ref LL_ADC_SAMPLE_TIME_127_5_CYCLES   
  *         @arg @ref LL_ADC_SAMPLE_TIME_255_5_CYCLES
  */
__STATIC_INLINE uint32_t LL_ADC_GetSampleTime(void)
{
  return (uint32_t)READ_BIT(ADC->SMPR, ADC_SMPR_SMP);
}

/**
  * @brief  Set ADC Analog watchdog high threshold
  * @rmtoll HTR        HT[11:0]     LL_ADC_SetAnalogWDThresholdsHigh
  * @param  Value This parameter can be 0x00~0xFFF
  * @retval None
  */
__STATIC_INLINE void LL_ADC_SetAnalogWDThresholdsHigh(uint32_t Value)
{
  MODIFY_REG(ADC->HTR, ADC_HTR_HT, Value);
}

/**
  * @brief  Get ADC Analog watchdog high threshold
  * @rmtoll HTR        HT[11:0]     LL_ADC_GetAnalogWDThresholdsHigh
  * @retval Returned value can be 0x00~0xFFF
  */
__STATIC_INLINE uint32_t LL_ADC_GetAnalogWDThresholdsHigh(void)
{
  return (uint32_t)READ_BIT(ADC->HTR, ADC_HTR_HT);
}

/**
  * @brief  Set ADC Analog watchdog low threshold
  * @rmtoll LTR        LT[11:0]     LL_ADC_SetAnalogWDThresholdsLow
  * @param  Value This parameter can be 0x00~0xFFF
  * @retval None
  */
__STATIC_INLINE void LL_ADC_SetAnalogWDThresholdsLow(uint32_t Value)
{
  MODIFY_REG(ADC->LTR, ADC_LTR_LT, Value);
}

/**
  * @brief  Get ADC Analog watchdog low threshold
  * @rmtoll LTR        LT[11:0]     LL_ADC_GetAnalogWDThresholdsLow
  * @retval Returned value can be 0x00~0xFFF
  */
__STATIC_INLINE uint32_t LL_ADC_GetAnalogWDThresholdsLow(void)
{
  return (uint32_t)READ_BIT(ADC->LTR, ADC_LTR_LT);
}

/**
  * @brief  Set Regular channel sequence length
  * @rmtoll SQR1        L[4:0]     LL_ADC_REG_SetSequencerLength
  * @param  NUM This parameter can be one of the following values:
  *         @arg @ref LL_ADC_REG_SEQ_SCAN_RANKS_1	 
  *         @arg @ref LL_ADC_REG_SEQ_SCAN_RANKS_2	 
  *         @arg @ref LL_ADC_REG_SEQ_SCAN_RANKS_3	 
  *         @arg @ref LL_ADC_REG_SEQ_SCAN_RANKS_4	
  *         @arg @ref LL_ADC_REG_SEQ_SCAN_RANKS_5	
  *         @arg @ref LL_ADC_REG_SEQ_SCAN_RANKS_6	 
  *         @arg @ref LL_ADC_REG_SEQ_SCAN_RANKS_7	 
  *         @arg @ref LL_ADC_REG_SEQ_SCAN_RANKS_8	 
  *         @arg @ref LL_ADC_REG_SEQ_SCAN_RANKS_9	
  *         @arg @ref LL_ADC_REG_SEQ_SCAN_RANKS_10
  *         @arg @ref LL_ADC_REG_SEQ_SCAN_RANKS_11 
  *         @arg @ref LL_ADC_REG_SEQ_SCAN_RANKS_12 
  *         @arg @ref LL_ADC_REG_SEQ_SCAN_RANKS_13 
  *         @arg @ref LL_ADC_REG_SEQ_SCAN_RANKS_14
  *         @arg @ref LL_ADC_REG_SEQ_SCAN_RANKS_15
  *         @arg @ref LL_ADC_REG_SEQ_SCAN_RANKS_16 
  *         @arg @ref LL_ADC_REG_SEQ_SCAN_RANKS_17 
  *         @arg @ref LL_ADC_REG_SEQ_SCAN_RANKS_18 
  *         @arg @ref LL_ADC_REG_SEQ_SCAN_RANKS_19  
  *         @arg @ref LL_ADC_REG_SEQ_SCAN_RANKS_20  
  * @retval None
  */
__STATIC_INLINE void LL_ADC_REG_SetSequencerLength(uint32_t NUM)
{
  MODIFY_REG(ADC->SQR1, ADC_SQR1_L, NUM<<ADC_SQR1_L_Pos);
}

/**
  * @brief  Get Regular channel sequence length
  * @rmtoll SQR1        L[4:0]     LL_ADC_REG_GetSequencerLength
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_ADC_REG_SEQ_SCAN_RANKS_1	 
  *         @arg @ref LL_ADC_REG_SEQ_SCAN_RANKS_2	 
  *         @arg @ref LL_ADC_REG_SEQ_SCAN_RANKS_3	 
  *         @arg @ref LL_ADC_REG_SEQ_SCAN_RANKS_4	
  *         @arg @ref LL_ADC_REG_SEQ_SCAN_RANKS_5	
  *         @arg @ref LL_ADC_REG_SEQ_SCAN_RANKS_6	 
  *         @arg @ref LL_ADC_REG_SEQ_SCAN_RANKS_7	 
  *         @arg @ref LL_ADC_REG_SEQ_SCAN_RANKS_8	 
  *         @arg @ref LL_ADC_REG_SEQ_SCAN_RANKS_9	
  *         @arg @ref LL_ADC_REG_SEQ_SCAN_RANKS_10
  *         @arg @ref LL_ADC_REG_SEQ_SCAN_RANKS_11 
  *         @arg @ref LL_ADC_REG_SEQ_SCAN_RANKS_12 
  *         @arg @ref LL_ADC_REG_SEQ_SCAN_RANKS_13 
  *         @arg @ref LL_ADC_REG_SEQ_SCAN_RANKS_14
  *         @arg @ref LL_ADC_REG_SEQ_SCAN_RANKS_15
  *         @arg @ref LL_ADC_REG_SEQ_SCAN_RANKS_16 
  *         @arg @ref LL_ADC_REG_SEQ_SCAN_RANKS_17 
  *         @arg @ref LL_ADC_REG_SEQ_SCAN_RANKS_18 
  *         @arg @ref LL_ADC_REG_SEQ_SCAN_RANKS_19  
  *         @arg @ref LL_ADC_REG_SEQ_SCAN_RANKS_20  
  */
__STATIC_INLINE uint32_t LL_ADC_REG_GetSequencerLength(void)
{
  return (uint32_t)(READ_BIT(ADC->SQR1, ADC_SQR1_L)>>ADC_SQR1_L_Pos);
}

/**
  * @brief  Set Injected channel sequence length
  * @rmtoll JSQR        JL[2:0]     LL_ADC_INJ_SetSequencerLength
  * @param  NUM This parameter can be one of the following values:
  *         @arg @ref LL_ADC_INJ_SEQ_SCAN_RANKS_1   
  *         @arg @ref LL_ADC_INJ_SEQ_SCAN_RANKS_2   
  *         @arg @ref LL_ADC_INJ_SEQ_SCAN_RANKS_3   
  *         @arg @ref LL_ADC_INJ_SEQ_SCAN_RANKS_4
  *         @arg @ref LL_ADC_INJ_SEQ_SCAN_RANKS_5  
  * @retval None
  */
__STATIC_INLINE void LL_ADC_INJ_SetSequencerLength(uint32_t NUM)
{
  MODIFY_REG(ADC->JSQR, ADC_JSQR_JL, NUM<<ADC_JSQR_JL_Pos);
}

/**
  * @brief  Get Injected channel sequence length
  * @rmtoll JSQR        JL[2:0]     LL_ADC_INJ_GetSequencerLength
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_ADC_INJ_SEQ_SCAN_RANKS_1   
  *         @arg @ref LL_ADC_INJ_SEQ_SCAN_RANKS_2   
  *         @arg @ref LL_ADC_INJ_SEQ_SCAN_RANKS_3   
  *         @arg @ref LL_ADC_INJ_SEQ_SCAN_RANKS_4
  *         @arg @ref LL_ADC_INJ_SEQ_SCAN_RANKS_5   
  */
__STATIC_INLINE uint32_t LL_ADC_INJ_GetSequencerLength(void)
{
  return (uint32_t)(READ_BIT(ADC->JSQR, ADC_JSQR_JL)>>ADC_JSQR_JL_Pos);
}

/**
  * @brief  Set Data offset for injected channel x
  * @param  IDx This parameter can be one of the following values:
  *         @arg @ref LL_ADC_INJ_RANK_1   
  *         @arg @ref LL_ADC_INJ_RANK_2   
  *         @arg @ref LL_ADC_INJ_RANK_3   
  *         @arg @ref LL_ADC_INJ_RANK_4
  *         @arg @ref LL_ADC_INJ_RANK_5   
  * @param  Value This parameter can be 0x00~0x7FF
  * @retval None
  */
__STATIC_INLINE void LL_ADC_INJ_SetOffset(uint32_t IDx, uint32_t Value)
{
  MODIFY_REG(*(volatile uint32_t *)(&ADC->JOFR5-IDx), ADC_JOFR1_JOFFSET1, Value);
}

/**
  * @brief  Get Data offset for injected channel x
  * @param  IDx This parameter can be one of the following values:
  *         @arg @ref LL_ADC_INJ_RANK_1   
  *         @arg @ref LL_ADC_INJ_RANK_2   
  *         @arg @ref LL_ADC_INJ_RANK_3   
  *         @arg @ref LL_ADC_INJ_RANK_4
  *         @arg @ref LL_ADC_INJ_RANK_5   
  * @retval Returned value can be 0x00~0x7FF
  */
__STATIC_INLINE uint32_t LL_ADC_INJ_GetOffset(uint32_t IDx)
{
  return (uint32_t)READ_BIT(*(volatile uint32_t *)(&ADC->JOFR5-IDx), ADC_JOFR1_JOFFSET1);
}

/**
  * @brief  Get injected Convert Data
  * @param  IDx This parameter can be one of the following values:
  *         @arg @ref LL_ADC_INJ_RANK_1   
  *         @arg @ref LL_ADC_INJ_RANK_2   
  *         @arg @ref LL_ADC_INJ_RANK_3   
  *         @arg @ref LL_ADC_INJ_RANK_4
  *         @arg @ref LL_ADC_INJ_RANK_5   
  * @retval Returned value can be 0x00~0x7FF
  */
__STATIC_INLINE uint32_t LL_ADC_INJ_ReadConversionData12(uint32_t IDx)
{
  return *(int32_t *)((int32_t)(&ADC->JDR5) - IDx*0x04);
}

/**
  * @brief  Get Convert Data
  * @param  None
  * @retval Returned value can be 0x00~0xFFF
  */
__STATIC_INLINE uint32_t LL_ADC_REG_ReadConversionData12(void)
{
  return (uint32_t)READ_BIT(ADC->DR, ADC_DR_DATA);
}

/**
  * @brief  Set conversion in injected sequence
  * @param  IDx This parameter can be one of the following values:
  *         @arg @ref LL_ADC_INJ_RANK_1   
  *         @arg @ref LL_ADC_INJ_RANK_2   
  *         @arg @ref LL_ADC_INJ_RANK_3   
  *         @arg @ref LL_ADC_INJ_RANK_4
  *         @arg @ref LL_ADC_INJ_RANK_5   
  * @param  CHx This parameter can be one of the following values:     
  *         @arg @ref LL_ADC_CHANNEL_1	     
  *         @arg @ref LL_ADC_CHANNEL_2	     
  *         @arg @ref LL_ADC_CHANNEL_3	  
  *         @arg @ref LL_ADC_CHANNEL_4	    
  *         @arg @ref LL_ADC_CHANNEL_5	     
  *         @arg @ref LL_ADC_CHANNEL_6	     
  *         @arg @ref LL_ADC_CHANNEL_7	     
  *         @arg @ref LL_ADC_CHANNEL_8	  
  *         @arg @ref LL_ADC_CHANNEL_9	    
  *         @arg @ref LL_ADC_CHANNEL_10	     
  *         @arg @ref LL_ADC_CHANNEL_11	     
  *         @arg @ref LL_ADC_CHANNEL_12	     
  *         @arg @ref LL_ADC_CHANNEL_13	  
  *         @arg @ref LL_ADC_CHANNEL_14	    
  *         @arg @ref LL_ADC_CHANNEL_15	     
  *         @arg @ref LL_ADC_CHANNEL_16	     
  *         @arg @ref LL_ADC_CHANNEL_17	   
  *         @arg @ref LL_ADC_CHANNEL_18	     
  *         @arg @ref LL_ADC_CHANNEL_TEMP	  
  *         @arg @ref LL_ADC_CHANNEL_VREFINT  
  * @retval None
  */
__STATIC_INLINE void LL_ADC_INJ_SetSequencerRanks(uint32_t IDx, uint32_t CHx)
{
	MODIFY_REG(ADC->JSQR, 0x1F<<((4-IDx)*5), CHx<<((4-IDx)*5));
}

/**
  * @brief  Get conversion in injected sequence
  * @param  IDx This parameter can be one of the following values:
  *         @arg @ref LL_ADC_INJ_RANK_1   
  *         @arg @ref LL_ADC_INJ_RANK_2   
  *         @arg @ref LL_ADC_INJ_RANK_3   
  *         @arg @ref LL_ADC_INJ_RANK_4
  *         @arg @ref LL_ADC_INJ_RANK_5   
  * @retval Returned value can be one of the following values:    
  *         @arg @ref LL_ADC_CHANNEL_1	     
  *         @arg @ref LL_ADC_CHANNEL_2	     
  *         @arg @ref LL_ADC_CHANNEL_3	  
  *         @arg @ref LL_ADC_CHANNEL_4	    
  *         @arg @ref LL_ADC_CHANNEL_5	     
  *         @arg @ref LL_ADC_CHANNEL_6	     
  *         @arg @ref LL_ADC_CHANNEL_7	     
  *         @arg @ref LL_ADC_CHANNEL_8	  
  *         @arg @ref LL_ADC_CHANNEL_9	    
  *         @arg @ref LL_ADC_CHANNEL_10	     
  *         @arg @ref LL_ADC_CHANNEL_11	     
  *         @arg @ref LL_ADC_CHANNEL_12	     
  *         @arg @ref LL_ADC_CHANNEL_13	  
  *         @arg @ref LL_ADC_CHANNEL_14	    
  *         @arg @ref LL_ADC_CHANNEL_15	     
  *         @arg @ref LL_ADC_CHANNEL_16	     
  *         @arg @ref LL_ADC_CHANNEL_17	    
  *         @arg @ref LL_ADC_CHANNEL_18	
  *         @arg @ref LL_ADC_CHANNEL_TEMP	  
  *         @arg @ref LL_ADC_CHANNEL_VREFINT 
  */
__STATIC_INLINE uint32_t LL_ADC_INJ_GetSequencerRanks(uint32_t IDx)
{
  return (uint32_t)(READ_BIT(ADC->JSQR, 0x1F<<((4-IDx)*5))>>((4-IDx)*5));
}

/**
  * @brief  Set conversion in regular sequence
  * @param  IDx This parameter can be one of the following values: 1-20
  * @param  CHx This parameter can be one of the following values:    
  *         @arg @ref LL_ADC_CHANNEL_1	     
  *         @arg @ref LL_ADC_CHANNEL_2	     
  *         @arg @ref LL_ADC_CHANNEL_3	  
  *         @arg @ref LL_ADC_CHANNEL_4	    
  *         @arg @ref LL_ADC_CHANNEL_5	     
  *         @arg @ref LL_ADC_CHANNEL_6	     
  *         @arg @ref LL_ADC_CHANNEL_7	     
  *         @arg @ref LL_ADC_CHANNEL_8	  
  *         @arg @ref LL_ADC_CHANNEL_9	    
  *         @arg @ref LL_ADC_CHANNEL_10	     
  *         @arg @ref LL_ADC_CHANNEL_11	     
  *         @arg @ref LL_ADC_CHANNEL_12	     
  *         @arg @ref LL_ADC_CHANNEL_13	  
  *         @arg @ref LL_ADC_CHANNEL_14	    
  *         @arg @ref LL_ADC_CHANNEL_15	     
  *         @arg @ref LL_ADC_CHANNEL_16	     
  *         @arg @ref LL_ADC_CHANNEL_17	  
  *         @arg @ref LL_ADC_CHANNEL_18	
  *         @arg @ref LL_ADC_CHANNEL_TEMP	  
  *         @arg @ref LL_ADC_CHANNEL_VREFINT  
  * @retval None
  */
__STATIC_INLINE void LL_ADC_REG_SetSequencerRanks(uint32_t IDx, uint32_t CHx)
{
  MODIFY_REG(*(volatile uint32_t *)(&ADC->SQR4-((IDx-1)/6)), 0x1F<<(((IDx-1)%6)*5), CHx<<(((IDx-1)%6)*5));
}

/**
  * @brief  Get conversion in regular sequence
  * @param  IDx This parameter can be one of the following values: 1-20
  * @retval Returned value can be one of the following values:     
  *         @arg @ref LL_ADC_CHANNEL_1	     
  *         @arg @ref LL_ADC_CHANNEL_2	     
  *         @arg @ref LL_ADC_CHANNEL_3	  
  *         @arg @ref LL_ADC_CHANNEL_4	    
  *         @arg @ref LL_ADC_CHANNEL_5	     
  *         @arg @ref LL_ADC_CHANNEL_6	     
  *         @arg @ref LL_ADC_CHANNEL_7	     
  *         @arg @ref LL_ADC_CHANNEL_8	  
  *         @arg @ref LL_ADC_CHANNEL_9	    
  *         @arg @ref LL_ADC_CHANNEL_10	     
  *         @arg @ref LL_ADC_CHANNEL_11	     
  *         @arg @ref LL_ADC_CHANNEL_12	     
  *         @arg @ref LL_ADC_CHANNEL_13	  
  *         @arg @ref LL_ADC_CHANNEL_14	    
  *         @arg @ref LL_ADC_CHANNEL_15	     
  *         @arg @ref LL_ADC_CHANNEL_16	     
  *         @arg @ref LL_ADC_CHANNEL_17	
  *         @arg @ref LL_ADC_CHANNEL_18	 	
  *         @arg @ref LL_ADC_CHANNEL_TEMP	  
  *         @arg @ref LL_ADC_CHANNEL_VREFINT 
  */
__STATIC_INLINE uint32_t LL_ADC_REG_GetSequencerRanks(uint32_t IDx)
{
  return  (uint32_t)(READ_BIT(*(volatile uint32_t *)(&ADC->SQR4-((IDx-1)/6)), 0x1F<<(((IDx-1)%6)*5))>>(((IDx-1)%6)*5));
}

/**
  * @brief  Check if flag AWD Value Update is set or not
  * @rmtoll SR           AWD           LL_ADC_IsActiveFlag_AWD
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_ADC_IsActiveFlag_AWD(void)
{
  return ((READ_BIT(ADC->SR, ADC_SR_AWD) == (ADC_SR_AWD)) ? 1UL : 0UL);
}

/**
  * @brief  Check if flag ADRDY Value Update is set or not
  * @rmtoll SR           ADRDY           LL_ADC_IsActiveFlag_ADRDY
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_ADC_IsActiveFlag_ADRDY(void)
{
  return ((READ_BIT(ADC->SR, ADC_SR_ADRDY) == (ADC_SR_ADRDY)) ? 1UL : 0UL);
}

/**
  * @brief  Check if flag EOSMP Value Update is set or not
  * @rmtoll SR           EOSMP           LL_ADC_IsActiveFlag_EOSMP
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_ADC_IsActiveFlag_EOSMP(void)
{
  return ((READ_BIT(ADC->SR, ADC_SR_EOSMP) == (ADC_SR_EOSMP)) ? 1UL : 0UL);
}

/**
  * @brief  Check if flag EOC Value Update is set or not
  * @rmtoll SR           EOC           LL_ADC_IsActiveFlag_EOC
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_ADC_IsActiveFlag_EOC(void)
{
  return ((READ_BIT(ADC->SR, ADC_SR_EOC) == (ADC_SR_EOC)) ? 1UL : 0UL);
}

/**
  * @brief  Check if flag JEOC Value Update is set or not
  * @rmtoll SR           JEOC           LL_ADC_IsActiveFlag_JEOC
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_ADC_IsActiveFlag_JEOC(void)
{
  return ((READ_BIT(ADC->SR, ADC_SR_JEOC) == (ADC_SR_JEOC)) ? 1UL : 0UL);
}

/**
  * @brief  Check if flag EOSEQ Value Update is set or not
  * @rmtoll SR           EOSEQ           LL_ADC_IsActiveFlag_EOSEQ
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_ADC_IsActiveFlag_EOSEQ(void)
{
  return ((READ_BIT(ADC->SR, ADC_SR_EOSEQ) == (ADC_SR_EOSEQ)) ? 1UL : 0UL);
}

/**
  * @brief  Check if flag JEOSEQ Value Update is set or not
  * @rmtoll SR           JEOSEQ           LL_ADC_IsActiveFlag_JEOSEQ
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_ADC_IsActiveFlag_JEOSEQ(void)
{
  return ((READ_BIT(ADC->SR, ADC_SR_JEOSEQ) == (ADC_SR_JEOSEQ)) ? 1UL : 0UL);
}

/**
  * @brief  Check if flag EOS Value Update is set or not
  * @rmtoll SR           EOS           LL_ADC_IsActiveFlag_EOS
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_ADC_IsActiveFlag_EOS(void)
{
  return ((READ_BIT(ADC->SR, ADC_SR_EOS) == (ADC_SR_EOS)) ? 1UL : 0UL);
}

/**
  * @brief  Check if flag OVR Value Update is set or not
  * @rmtoll SR           OVR           LL_ADC_IsActiveFlag_OVR
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_ADC_IsActiveFlag_OVR(void)
{
  return ((READ_BIT(ADC->SR, ADC_SR_OVR) == (ADC_SR_OVR)) ? 1UL : 0UL);
}

/**
  * @brief  Check if flag JSTRT Value Update is set or not
  * @rmtoll SR           JSTRT           LL_ADC_IsActiveFlag_JSTRT
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_ADC_IsActiveFlag_JSTRT(void)
{
  return ((READ_BIT(ADC->SR, ADC_SR_JSTRT) == (ADC_SR_JSTRT)) ? 1UL : 0UL);
}

/**
  * @brief  Check if flag STRT Value Update is set or not
  * @rmtoll SR           STRT           LL_ADC_IsActiveFlag_STRT
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_ADC_IsActiveFlag_STRT(void)
{
  return ((READ_BIT(ADC->SR, ADC_SR_STRT) == (ADC_SR_STRT)) ? 1UL : 0UL);
}

/**
  * @brief  Clear AWD Flag
  * @rmtoll SR          AWD            LL_ADC_ClearFlag_AWD
  * @retval None
  */
__STATIC_INLINE void LL_ADC_ClearFlag_AWD(void)
{
  CLEAR_BIT(ADC->SR, ADC_SR_AWD);
}

/**
  * @brief  Clear ADRDY Flag
  * @rmtoll SR          ADRDY            LL_ADC_ClearFlag_ADRDY
  * @retval None
  */
__STATIC_INLINE void LL_ADC_ClearFlag_ADRDY(void)
{
  CLEAR_BIT(ADC->SR, ADC_SR_ADRDY);
}

/**
  * @brief  Clear EOSMP Flag
  * @rmtoll SR          EOSMP            LL_ADC_ClearFlag_EOSMP
  * @retval None
  */
__STATIC_INLINE void LL_ADC_ClearFlag_EOSMP(void)
{
  CLEAR_BIT(ADC->SR, ADC_SR_EOSMP);
}

/**
  * @brief  Clear EOC Flag
  * @rmtoll SR          EOC            LL_ADC_ClearFlag_EOC
  * @retval None
  */
__STATIC_INLINE void LL_ADC_ClearFlag_EOC(void)
{
  CLEAR_BIT(ADC->SR, ADC_SR_EOC);
}

/**
  * @brief  Clear JEOC Flag
  * @rmtoll SR          JEOC            LL_ADC_ClearFlag_JEOC
  * @retval None
  */
__STATIC_INLINE void LL_ADC_ClearFlag_JEOC(void)
{
  CLEAR_BIT(ADC->SR, ADC_SR_JEOC);
}

/**
  * @brief  Clear EOSEQ Flag
  * @rmtoll SR          EOSEQ            LL_ADC_ClearFlag_EOSEQ
  * @retval None
  */
__STATIC_INLINE void LL_ADC_ClearFlag_EOSEQ(void)
{
  CLEAR_BIT(ADC->SR, ADC_SR_EOSEQ);
}

/**
  * @brief  Clear JEOSEQ Flag
  * @rmtoll SR          JEOSEQ            LL_ADC_ClearFlag_JEOSEQ
  * @retval None
  */
__STATIC_INLINE void LL_ADC_ClearFlag_JEOSEQ(void)
{
  CLEAR_BIT(ADC->SR, ADC_SR_JEOSEQ);
}

/**
  * @brief  Clear EOS Flag
  * @rmtoll SR          EOS            LL_ADC_ClearFlag_EOS
  * @retval None
  */
__STATIC_INLINE void LL_ADC_ClearFlag_EOS(void)
{
  CLEAR_BIT(ADC->SR, ADC_SR_EOS);
}

/**
  * @brief  Clear OVR Flag
  * @rmtoll SR          OVR            LL_ADC_ClearFlag_OVR
  * @retval None
  */
__STATIC_INLINE void LL_ADC_ClearFlag_OVR(void)
{
  CLEAR_BIT(ADC->SR, ADC_SR_OVR);
}

/**
  * @brief  Clear JSTRT Flag
  * @rmtoll SR          JSTRT            LL_ADC_ClearFlag_JSTRT
  * @retval None
  */
__STATIC_INLINE void LL_ADC_ClearFlag_JSTRT(void)
{
  CLEAR_BIT(ADC->SR, ADC_SR_JSTRT);
}

/**
  * @brief  Clear STRT Flag
  * @rmtoll SR          STRT            LL_ADC_ClearFlag_STRT
  * @retval None
  */
__STATIC_INLINE void LL_ADC_ClearFlag_STRT(void)
{
  CLEAR_BIT(ADC->SR, ADC_SR_STRT);
}

/**
  * @}
  */

#if defined(USE_FULL_LL_DRIVER)

/** 
  * @brief  ADC Init structure definition
  */
  
typedef struct
{
  uint32_t ClockMode;                   /*!< This parameter can be a value of @ref LL_EC_ADC_CR2_CKMODE */
  uint32_t ScanMode;                    /*!< This parameter can be a value of @ref LL_EC_ADC_CR1_SCAN */
  uint32_t ContinuousMode;              /*!< This parameter can be a value of @ref LL_EC_ADC_CR2_CONT */
  uint32_t DataAlign;                   /*!< This parameter can be a value of @ref LL_EC_ADC_CR2_ALIGN */
  uint32_t REG_ExternalTrig;            /*!< This parameter can be a value of @ref LL_EC_ADC_CR2_EXTTRIG */
  uint32_t REG_ExternalEvent;       	/*!< This parameter can be a value of @ref LL_EC_ADC_CR2_EXTSEL */
  uint32_t INJ_ExternalTrig;       		/*!< This parameter can be a value of @ref LL_EC_ADC_CR2_JEXTTRIG */
  uint32_t INJ_ExternalEvent;      		/*!< This parameter can be a value of @ref LL_EC_ADC_CR2_JEXTSEL */
}LL_ADC_InitTypeDef;


/** @defgroup ADC_LL_EF_Init De-initialization function
  * @{
  */
void LL_ADC_DeInit(void);
ErrorStatus LL_ADC_Init(ADC_TypeDef* ADCx, LL_ADC_InitTypeDef* ADC_InitStruct);
void LL_ADC_StructInit(LL_ADC_InitTypeDef* ADC_InitStruct);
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

/**
  * @}
  */

#endif /* defined(ADC) */
  
/**
  * @}
  */

#ifdef __cplusplus
}
#endif

#endif /* __YS32T031_LL_ADC_H */
