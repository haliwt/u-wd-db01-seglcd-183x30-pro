/**
  ******************************************************************************
  * @file    ys32t031_ll_bus.h
  * @author  YS Application Team
  * @brief   Header file of BUS LL module.

  @verbatim                
                      ##### RCC Limitations #####
  ==============================================================================
    [..]  
      A delay between an RCC peripheral clock enable and the effective peripheral 
      enabling should be taken into account in order to manage the peripheral read/write 
      from/to registers.
      (+) This delay depends on the peripheral mapping.
        (++) AHB & APB peripherals, 1 dummy read is necessary

    [..]  
      Workarounds:
      (#) For AHB & APB peripherals, a dummy read to the peripheral register has been
          inserted in each LL_{BUS}_GRP{x}_EnableClock() function.
          inserted in each LL_AHB2_GRP1_EnableClock() function.

  @endverbatim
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
#ifndef __YS32T031_LL_BUS_H
#define __YS32T031_LL_BUS_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "ys32t031.h"

/** @addtogroup YS32T031_LL_DRIVER
  * @{
  */

#if defined(RCC)

/** @defgroup BUS_LL BUS
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/

/* Private constants ---------------------------------------------------------*/

/* Private macros ------------------------------------------------------------*/

/* Exported types ------------------------------------------------------------*/
/* Exported constants --------------------------------------------------------*/
/** @defgroup BUS_LL_Exported_Constants BUS Exported Constants
  * @{
  */

/** @defgroup BUS_LL_EC_AHB1_GRP1_PERIPH  AHB1 GRP1 PERIPH
  * @{
  */
#define LL_AHB1_GRP1_PERIPH_ALL            (uint32_t)0xFFFFFFFFU
#define LL_AHB1_GRP1_PERIPH_DMA            RCC_AHBENR_DMAEN
#define LL_AHB1_GRP1_PERIPH_CRC            RCC_AHBENR_CRCEN
#define LL_AHB1_GRP1_PERIPH_TSC            RCC_AHBENR_TSCEN
/**
  * @}
  */
  
/** @defgroup BUS_LL_EC_AHB2_GRP1_PERIPH  AHB2 IO PERIPH
  * @{
  */
#define LL_AHB2_GRP1_PERIPH_ALL            (uint32_t)0xFFFFFFFFU
#define LL_AHB2_GRP1_PERIPH_GPIOA          RCC_IOPENR_GPIOAEN
#define LL_AHB2_GRP1_PERIPH_GPIOB          RCC_IOPENR_GPIOBEN
#define LL_AHB2_GRP1_PERIPH_GPIOC          RCC_IOPENR_GPIOCEN
#define LL_AHB2_GRP1_PERIPH_GPIOF          RCC_IOPENR_GPIOFEN
/**
  * @}
  */

/** @defgroup BUS_LL_EC_APB1_GRP1_PERIPH  APB1 GRP1 PERIPH
  * @{
  */
#define LL_APB1_GRP1_PERIPH_ALL            (uint32_t)0xFFFFFFFFU
#define LL_APB1_GRP1_PERIPH_LPTIM        RCC_APBENR1_LPTIMEN 
#define LL_APB1_GRP1_PERIPH_PWR          RCC_APBENR1_PWREN   
#define LL_APB1_GRP1_PERIPH_DBG          RCC_APBENR1_DBGEN   
#define LL_APB1_GRP1_PERIPH_I2C2         RCC_APBENR1_I2C2EN  
#define LL_APB1_GRP1_PERIPH_I2C1         RCC_APBENR1_I2C1EN  
#define LL_APB1_GRP1_PERIPH_UART2        RCC_APBENR1_UART2EN 
#define LL_APB1_GRP1_PERIPH_SPI2         RCC_APBENR1_SPI2EN  
#define LL_APB1_GRP1_PERIPH_IWDG         RCC_APBENR1_IWDGEN  
#define LL_APB1_GRP1_PERIPH_WWDG         RCC_APBENR1_WWDGEN  
#define LL_APB1_GRP1_PERIPH_RTC          RCC_APBENR1_RTCAPBEN
#define LL_APB1_GRP1_PERIPH_TIM6         RCC_APBENR1_TIM6EN  
#define LL_APB1_GRP1_PERIPH_TIM3         RCC_APBENR1_TIM3EN  
/**
  * @}
  */

/** @defgroup BUS_LL_EC_APB1_GRP2_PERIPH  APB1 GRP2 PERIPH
  * @{
  */
#define LL_APB1_GRP2_PERIPH_ALL            (uint32_t)0xFFFFFFFFU
#define LL_APB1_GRP2_PERIPH_COMP4        RCC_APBENR2_COMP4EN 
#define LL_APB1_GRP2_PERIPH_COMP3        RCC_APBENR2_COMP3EN 
#define LL_APB1_GRP2_PERIPH_LED          RCC_APBENR2_LEDEN   
#define LL_APB1_GRP2_PERIPH_COMP2        RCC_APBENR2_COMP2EN 
#define LL_APB1_GRP2_PERIPH_COMP1        RCC_APBENR2_COMP1EN 
#define LL_APB1_GRP2_PERIPH_ADC          RCC_APBENR2_ADCEN   
#define LL_APB1_GRP2_PERIPH_TIM17        RCC_APBENR2_TIM17EN 
#define LL_APB1_GRP2_PERIPH_TIM16        RCC_APBENR2_TIM16EN 
#define LL_APB1_GRP2_PERIPH_TIM15        RCC_APBENR2_TIM15EN 
#define LL_APB1_GRP2_PERIPH_TIM14        RCC_APBENR2_TIM14EN 
#define LL_APB1_GRP2_PERIPH_UART1        RCC_APBENR2_UART1EN 
#define LL_APB1_GRP2_PERIPH_SPI1         RCC_APBENR2_SPI1EN  
#define LL_APB1_GRP2_PERIPH_TIM1         RCC_APBENR2_TIM1EN  
#define LL_APB1_GRP2_PERIPH_SYSCFG       RCC_APBENR2_SYSCFGEN
/**
  * @}
  */

/**
  * @}
  */

/* Exported macro ------------------------------------------------------------*/
/* Exported functions --------------------------------------------------------*/
/** @defgroup BUS_LL_Exported_Functions BUS Exported Functions
  * @{
  */

/** @defgroup BUS_LL_EF_AHB1 AHB1
  * @{
  */

/**
  * @brief  Enable AHB1 peripherals clock.
  * @rmtoll AHBENR       DMAEN         LL_AHB1_GRP1_EnableClock\n
  *         AHBENR       CRCEN         LL_AHB1_GRP1_EnableClock\n
  *         AHBENR       TSCEN         LL_AHB1_GRP1_EnableClock
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref LL_AHB1_GRP1_PERIPH_DMA
  *         @arg @ref LL_AHB1_GRP1_PERIPH_CRC
  *         @arg @ref LL_AHB1_GRP1_PERIPH_TSC
  *
  * @retval None
*/
__STATIC_INLINE void LL_AHB1_GRP1_EnableClock(uint32_t Periphs)
{
  __IO uint32_t tmpreg;
  SET_BIT(RCC->AHBENR, Periphs);
  /* Delay after an RCC peripheral clock enabling */
  tmpreg = READ_BIT(RCC->AHBENR, Periphs);
  (void)tmpreg;
}

/**
  * @brief  Check if AHB1 peripheral clock is enabled or not
  * @rmtoll AHBENR       DMAEN         LL_AHB1_GRP1_IsEnabledClock\n
  *         AHBENR       CRCEN         LL_AHB1_GRP1_IsEnabledClock\n
  *         AHBENR       TSCEN         LL_AHB1_GRP1_IsEnabledClock
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref LL_AHB1_GRP1_PERIPH_DMA
  *         @arg @ref LL_AHB1_GRP1_PERIPH_CRC
  *         @arg @ref LL_AHB1_GRP1_PERIPH_TSC
  * 
  * @retval State of Periphs (1 or 0).
*/
__STATIC_INLINE uint32_t LL_AHB1_GRP1_IsEnabledClock(uint32_t Periphs)
{
  return (READ_BIT(RCC->AHBENR, Periphs) == Periphs);
}

/**
  * @brief  Disable AHB1 peripherals clock.
  * @rmtoll AHBENR       DMAEN         LL_AHB1_GRP1_DisableClock\n
  *         AHBENR       CRCEN         LL_AHB1_GRP1_DisableClock\n
  *         AHBENR       TSCEN         LL_AHB1_GRP1_DisableClock
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref LL_AHB1_GRP1_PERIPH_DMA
  *         @arg @ref LL_AHB1_GRP1_PERIPH_CRC
  *         @arg @ref LL_AHB1_GRP1_PERIPH_TSC
  *
  * @retval None
*/
__STATIC_INLINE void LL_AHB1_GRP1_DisableClock(uint32_t Periphs)
{
  CLEAR_BIT(RCC->AHBENR, Periphs);
}

/**
  * @brief  Force AHB1 peripherals reset.
  * @rmtoll AHBRSTR      DMARST         LL_AHB1_GRP1_ForceReset\n
  *         AHBRSTR      CRCRST         LL_AHB1_GRP1_ForceReset\n
  *         AHBRSTR      TSCRST         LL_AHB1_GRP1_ForceReset
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref LL_AHB1_GRP1_PERIPH_ALL
  *         @arg @ref LL_AHB1_GRP1_PERIPH_DMA
  *         @arg @ref LL_AHB1_GRP1_PERIPH_CRC
  *         @arg @ref LL_AHB1_GRP1_PERIPH_TSC
  *
  * @retval None
*/
__STATIC_INLINE void LL_AHB1_GRP1_ForceReset(uint32_t Periphs)
{
  SET_BIT(RCC->AHBRSTR, Periphs);
}

/**
  * @brief  Release AHB1 peripherals reset.
  * @rmtoll AHBRSTR      DMARST         LL_AHB1_GRP1_ReleaseReset\n
  *         AHBRSTR      CRCRST         LL_AHB1_GRP1_ReleaseReset\n
  *         AHBRSTR      TSCRST         LL_AHB1_GRP1_ReleaseReset
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref LL_AHB1_GRP1_PERIPH_ALL
  *         @arg @ref LL_AHB1_GRP1_PERIPH_DMA
  *         @arg @ref LL_AHB1_GRP1_PERIPH_CRC
  *         @arg @ref LL_AHB1_GRP1_PERIPH_TSC
  *
  * @retval None
*/
__STATIC_INLINE void LL_AHB1_GRP1_ReleaseReset(uint32_t Periphs)
{
  CLEAR_BIT(RCC->AHBRSTR, Periphs);
}

/**
  * @brief  Enable AHB1 IO peripherals clock.
  * @rmtoll IOPENR       GPIOAEN         LL_AHB2_GRP1_EnableClock\n
  *         IOPENR       GPIOBEN         LL_AHB2_GRP1_EnableClock\n
  *         IOPENR       GPIOCEN         LL_AHB2_GRP1_EnableClock\n
  *         IOPENR       GPIOFEN         LL_AHB2_GRP1_EnableClock
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref LL_AHB2_GRP1_PERIPH_GPIOA
  *         @arg @ref LL_AHB2_GRP1_PERIPH_GPIOB
  *         @arg @ref LL_AHB2_GRP1_PERIPH_GPIOC
  *         @arg @ref LL_AHB2_GRP1_PERIPH_GPIOF
  *
  * @retval None
*/
__STATIC_INLINE void LL_AHB2_GRP1_EnableClock(uint32_t Periphs)
{
  __IO uint32_t tmpreg;
  SET_BIT(RCC->IOPENR, Periphs);
  /* Delay after an RCC peripheral clock enabling */
  tmpreg = READ_BIT(RCC->IOPENR, Periphs);
  (void)tmpreg;
}

/**
  * @brief  Check if AHB1 IO peripheral clock is enabled or not
  * @rmtoll IOPENR       GPIOAEN         LL_AHB2_GRP1_IsEnabledClock\n
  *         IOPENR       GPIOBEN         LL_AHB2_GRP1_IsEnabledClock\n
  *         IOPENR       GPIOCEN         LL_AHB2_GRP1_IsEnabledClock\n
  *         IOPENR       GPIOFEN         LL_AHB2_GRP1_IsEnabledClock
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref LL_AHB2_GRP1_PERIPH_GPIOA
  *         @arg @ref LL_AHB2_GRP1_PERIPH_GPIOB
  *         @arg @ref LL_AHB2_GRP1_PERIPH_GPIOC
  *         @arg @ref LL_AHB2_GRP1_PERIPH_GPIOF
  * 
  * @retval State of Periphs (1 or 0).
*/
__STATIC_INLINE uint32_t LL_AHB2_GRP1_IsEnabledClock(uint32_t Periphs)
{
  return (READ_BIT(RCC->IOPENR, Periphs) == Periphs);
}

/**
  * @brief  Disable AHB1 IO peripherals clock.
  * @rmtoll IOPENR       GPIOAEN         LL_AHB2_GRP1_DisableClock\n
  *         IOPENR       GPIOBEN         LL_AHB2_GRP1_DisableClock\n
  *         IOPENR       GPIOCEN         LL_AHB2_GRP1_DisableClock\n
  *         IOPENR       GPIOFEN         LL_AHB2_GRP1_DisableClock
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref LL_AHB2_GRP1_PERIPH_GPIOA
  *         @arg @ref LL_AHB2_GRP1_PERIPH_GPIOB
  *         @arg @ref LL_AHB2_GRP1_PERIPH_GPIOC
  *         @arg @ref LL_AHB2_GRP1_PERIPH_GPIOF
  *
  * @retval None
*/
__STATIC_INLINE void LL_AHB2_GRP1_DisableClock(uint32_t Periphs)
{
  CLEAR_BIT(RCC->IOPENR, Periphs);
}

/**
  * @brief  Force AHB1 IO peripherals reset.
  * @rmtoll IOPRSTR      GPIOARST        LL_AHB2_GRP1_ForceReset\n
  *         IOPRSTR      GPIOBRST        LL_AHB2_GRP1_ForceReset\n
  *         IOPRSTR      GPIOCRST        LL_AHB2_GRP1_ForceReset\n
  *         IOPRSTR      GPIOFRST        LL_AHB2_GRP1_ForceReset
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref LL_AHB2_GRP1_PERIPH_ALL
  *         @arg @ref LL_AHB2_GRP1_PERIPH_GPIOA
  *         @arg @ref LL_AHB2_GRP1_PERIPH_GPIOB
  *         @arg @ref LL_AHB2_GRP1_PERIPH_GPIOC
  *         @arg @ref LL_AHB2_GRP1_PERIPH_GPIOF
  *
  * @retval None
*/
__STATIC_INLINE void LL_AHB2_GRP1_ForceReset(uint32_t Periphs)
{
  SET_BIT(RCC->IOPRSTR, Periphs);
}

/**
  * @brief  Release AHB1 IO peripherals reset.
  * @rmtoll IOPRSTR      GPIOARST        LL_AHB2_GRP1_ReleaseReset\n
  *         IOPRSTR      GPIOBRST        LL_AHB2_GRP1_ReleaseReset\n
  *         IOPRSTR      GPIOCRST        LL_AHB2_GRP1_ReleaseReset\n
  *         IOPRSTR      GPIOFRST        LL_AHB2_GRP1_ReleaseReset
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref LL_AHB2_GRP1_PERIPH_ALL
  *         @arg @ref LL_AHB2_GRP1_PERIPH_GPIOA
  *         @arg @ref LL_AHB2_GRP1_PERIPH_GPIOB
  *         @arg @ref LL_AHB2_GRP1_PERIPH_GPIOC
  *         @arg @ref LL_AHB2_GRP1_PERIPH_GPIOF
  *
  * @retval None
*/
__STATIC_INLINE void LL_AHB2_GRP1_ReleaseReset(uint32_t Periphs)
{
  CLEAR_BIT(RCC->IOPRSTR, Periphs);
}

/**
  * @}
  */

/** @defgroup BUS_LL_EF_APB1_GRP1 APB1 GRP1
  * @{
  */

/**
  * @brief  Enable APB1 peripherals clock (available in register 1).
  * @rmtoll APBENR1      LPTIMEN       LL_APB1_GRP1_EnableClock\n
  *         APBENR1      PWREN         LL_APB1_GRP1_EnableClock\n
  *         APBENR1      DBGEN         LL_APB1_GRP1_EnableClock\n
  *         APBENR1      I2C2EN        LL_APB1_GRP1_EnableClock\n
  *         APBENR1      I2C1EN        LL_APB1_GRP1_EnableClock\n
  *         APBENR1      UART2EN       LL_APB1_GRP1_EnableClock\n
  *         APBENR1      SPI2EN        LL_APB1_GRP1_EnableClock\n
  *         APBENR1      IWDGEN        LL_APB1_GRP1_EnableClock\n
  *         APBENR1      WWDGEN        LL_APB1_GRP1_EnableClock\n
  *         APBENR1      RTCAPBEN      LL_APB1_GRP1_EnableClock\n
  *         APBENR1      TIM6EN        LL_APB1_GRP1_EnableClock\n
  *         APBENR1      TIM3EN        LL_APB1_GRP1_EnableClock
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref LL_APB1_GRP1_PERIPH_LPTIM 
  *         @arg @ref LL_APB1_GRP1_PERIPH_PWR   
  *         @arg @ref LL_APB1_GRP1_PERIPH_DBG   
  *         @arg @ref LL_APB1_GRP1_PERIPH_I2C2  
  *         @arg @ref LL_APB1_GRP1_PERIPH_I2C1  
  *         @arg @ref LL_APB1_GRP1_PERIPH_UART2 
  *         @arg @ref LL_APB1_GRP1_PERIPH_SPI2  
  *         @arg @ref LL_APB1_GRP1_PERIPH_IWDG  
  *         @arg @ref LL_APB1_GRP1_PERIPH_WWDG  
  *         @arg @ref LL_APB1_GRP1_PERIPH_RTC
  *         @arg @ref LL_APB1_GRP1_PERIPH_TIM6  
  *         @arg @ref LL_APB1_GRP1_PERIPH_TIM3  
  * 
  * @retval None
*/
__STATIC_INLINE void LL_APB1_GRP1_EnableClock(uint32_t Periphs)
{
  __IO uint32_t tmpreg;
  SET_BIT(RCC->APBENR1, Periphs);
  /* Delay after an RCC peripheral clock enabling */
  tmpreg = READ_BIT(RCC->APBENR1, Periphs);
  (void)tmpreg;
}

/**
  * @brief  Check if APB1 peripheral clock is enabled or not (available in register 1).
  * @rmtoll APBENR1      LPTIMEN       LL_APB1_GRP1_IsEnabledClock\n
  *         APBENR1      PWREN         LL_APB1_GRP1_IsEnabledClock\n
  *         APBENR1      DBGEN         LL_APB1_GRP1_IsEnabledClock\n
  *         APBENR1      I2C2EN        LL_APB1_GRP1_IsEnabledClock\n
  *         APBENR1      I2C1EN        LL_APB1_GRP1_IsEnabledClock\n
  *         APBENR1      UART2EN       LL_APB1_GRP1_IsEnabledClock\n
  *         APBENR1      SPI2EN        LL_APB1_GRP1_IsEnabledClock\n
  *         APBENR1      IWDGEN        LL_APB1_GRP1_IsEnabledClock\n
  *         APBENR1      WWDGEN        LL_APB1_GRP1_IsEnabledClock\n
  *         APBENR1      RTCAPBEN      LL_APB1_GRP1_IsEnabledClock\n
  *         APBENR1      TIM6EN        LL_APB1_GRP1_IsEnabledClock\n
  *         APBENR1      TIM3EN        LL_APB1_GRP1_IsEnabledClock
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref LL_APB1_GRP1_PERIPH_LPTIM 
  *         @arg @ref LL_APB1_GRP1_PERIPH_PWR   
  *         @arg @ref LL_APB1_GRP1_PERIPH_DBG   
  *         @arg @ref LL_APB1_GRP1_PERIPH_I2C2  
  *         @arg @ref LL_APB1_GRP1_PERIPH_I2C1  
  *         @arg @ref LL_APB1_GRP1_PERIPH_UART2 
  *         @arg @ref LL_APB1_GRP1_PERIPH_SPI2  
  *         @arg @ref LL_APB1_GRP1_PERIPH_IWDG  
  *         @arg @ref LL_APB1_GRP1_PERIPH_WWDG  
  *         @arg @ref LL_APB1_GRP1_PERIPH_RTC
  *         @arg @ref LL_APB1_GRP1_PERIPH_TIM6  
  *         @arg @ref LL_APB1_GRP1_PERIPH_TIM3  
  *
  * @retval State of Periphs (1 or 0).
*/
__STATIC_INLINE uint32_t LL_APB1_GRP1_IsEnabledClock(uint32_t Periphs)
{
  return (READ_BIT(RCC->APBENR1, Periphs) == Periphs);
}

/**
  * @brief  Disable APB1 peripherals clock (available in register 1).
  * @rmtoll APBENR1      LPTIMEN       LL_APB1_GRP1_DisableClock\n
  *         APBENR1      PWREN         LL_APB1_GRP1_DisableClock\n
  *         APBENR1      DBGEN         LL_APB1_GRP1_DisableClock\n
  *         APBENR1      I2C2EN        LL_APB1_GRP1_DisableClock\n
  *         APBENR1      I2C1EN        LL_APB1_GRP1_DisableClock\n
  *         APBENR1      UART2EN       LL_APB1_GRP1_DisableClock\n
  *         APBENR1      SPI2EN        LL_APB1_GRP1_DisableClock\n
  *         APBENR1      IWDGEN        LL_APB1_GRP1_DisableClock\n
  *         APBENR1      WWDGEN        LL_APB1_GRP1_DisableClock\n
  *         APBENR1      RTCAPBEN      LL_APB1_GRP1_DisableClock\n
  *         APBENR1      TIM6EN        LL_APB1_GRP1_DisableClock\n
  *         APBENR1      TIM3EN        LL_APB1_GRP1_DisableClock
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref LL_APB1_GRP1_PERIPH_LPTIM 
  *         @arg @ref LL_APB1_GRP1_PERIPH_PWR   
  *         @arg @ref LL_APB1_GRP1_PERIPH_DBG   
  *         @arg @ref LL_APB1_GRP1_PERIPH_I2C2  
  *         @arg @ref LL_APB1_GRP1_PERIPH_I2C1  
  *         @arg @ref LL_APB1_GRP1_PERIPH_UART2 
  *         @arg @ref LL_APB1_GRP1_PERIPH_SPI2  
  *         @arg @ref LL_APB1_GRP1_PERIPH_IWDG  
  *         @arg @ref LL_APB1_GRP1_PERIPH_WWDG  
  *         @arg @ref LL_APB1_GRP1_PERIPH_RTC
  *         @arg @ref LL_APB1_GRP1_PERIPH_TIM6  
  *         @arg @ref LL_APB1_GRP1_PERIPH_TIM3  
  *
  * @retval None
*/
__STATIC_INLINE void LL_APB1_GRP1_DisableClock(uint32_t Periphs)
{
  CLEAR_BIT(RCC->APBENR1, Periphs);
}

/**
  * @brief  Force APB1 peripherals reset (available in register 1).
  * @rmtoll APBRSTR1      LPTIMRST       LL_APB1_GRP1_ForceReset\n
  *         APBRSTR1      PWRRST         LL_APB1_GRP1_ForceReset\n
  *         APBRSTR1      DBGRST         LL_APB1_GRP1_ForceReset\n
  *         APBRSTR1      I2C2RST        LL_APB1_GRP1_ForceReset\n
  *         APBRSTR1      I2C1RST        LL_APB1_GRP1_ForceReset\n
  *         APBRSTR1      UART2RST       LL_APB1_GRP1_ForceReset\n
  *         APBRSTR1      SPI2RST        LL_APB1_GRP1_ForceReset\n
  *         APBRSTR1      TIM6RST        LL_APB1_GRP1_ForceReset\n
  *         APBRSTR1      TIM3RST        LL_APB1_GRP1_ForceReset
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref LL_APB1_GRP1_PERIPH_LPTIM 
  *         @arg @ref LL_APB1_GRP1_PERIPH_PWR   
  *         @arg @ref LL_APB1_GRP1_PERIPH_DBG   
  *         @arg @ref LL_APB1_GRP1_PERIPH_I2C2  
  *         @arg @ref LL_APB1_GRP1_PERIPH_I2C1  
  *         @arg @ref LL_APB1_GRP1_PERIPH_UART2 
  *         @arg @ref LL_APB1_GRP1_PERIPH_SPI2  
  *         @arg @ref LL_APB1_GRP1_PERIPH_TIM6  
  *         @arg @ref LL_APB1_GRP1_PERIPH_TIM3  
  *
  * @retval None
*/
__STATIC_INLINE void LL_APB1_GRP1_ForceReset(uint32_t Periphs)
{
  SET_BIT(RCC->APBRSTR1, Periphs);
}

/**
  * @brief  Release APB1 peripherals reset (available in register 1).
  * @rmtoll APBRSTR1      LPTIMRST       LL_APB1_GRP1_ReleaseReset\n
  *         APBRSTR1      PWRRST         LL_APB1_GRP1_ReleaseReset\n
  *         APBRSTR1      DBGRST         LL_APB1_GRP1_ReleaseReset\n
  *         APBRSTR1      I2C2RST        LL_APB1_GRP1_ReleaseReset\n
  *         APBRSTR1      I2C1RST        LL_APB1_GRP1_ReleaseReset\n
  *         APBRSTR1      UART2RST       LL_APB1_GRP1_ReleaseReset\n
  *         APBRSTR1      SPI2RST        LL_APB1_GRP1_ReleaseReset\n
  *         APBRSTR1      TIM6RST        LL_APB1_GRP1_ReleaseReset\n
  *         APBRSTR1      TIM3RST        LL_APB1_GRP1_ReleaseReset
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref LL_APB1_GRP1_PERIPH_LPTIM 
  *         @arg @ref LL_APB1_GRP1_PERIPH_PWR   
  *         @arg @ref LL_APB1_GRP1_PERIPH_DBG   
  *         @arg @ref LL_APB1_GRP1_PERIPH_I2C2  
  *         @arg @ref LL_APB1_GRP1_PERIPH_I2C1  
  *         @arg @ref LL_APB1_GRP1_PERIPH_UART2 
  *         @arg @ref LL_APB1_GRP1_PERIPH_SPI2  
  *         @arg @ref LL_APB1_GRP1_PERIPH_TIM6  
  *         @arg @ref LL_APB1_GRP1_PERIPH_TIM3  
  *
  * @retval None
*/
__STATIC_INLINE void LL_APB1_GRP1_ReleaseReset(uint32_t Periphs)
{
  CLEAR_BIT(RCC->APBRSTR1, Periphs);
}

/**
  * @}
  */

/** @defgroup BUS_LL_EF_APB1_GRP2 APB1 GRP2
  * @{
  */

/**
  * @brief  Enable APB1 peripherals clock (available in register 2).
  * @rmtoll APBENR2      LEDEN         LL_APB1_GRP2_EnableClock\n
  *         APBENR2      ADCEN         LL_APB1_GRP2_EnableClock\n
  *         APBENR2      TIM17EN       LL_APB1_GRP2_EnableClock\n
  *         APBENR2      TIM16EN       LL_APB1_GRP2_EnableClock\n
  *         APBENR2      TIM15EN       LL_APB1_GRP2_EnableClock\n
  *         APBENR2      TIM14EN       LL_APB1_GRP2_EnableClock\n
  *         APBENR2      UART1EN       LL_APB1_GRP2_EnableClock\n
  *         APBENR2      SPI1EN        LL_APB1_GRP2_EnableClock
  *         APBENR2      TIM1EN        LL_APB1_GRP2_EnableClock\n
  *         APBENR2      SYSCFGEN      LL_APB1_GRP2_EnableClock  
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref LL_APB1_GRP2_PERIPH_COMP4 
  *         @arg @ref LL_APB1_GRP2_PERIPH_COMP3 
  *         @arg @ref LL_APB1_GRP2_PERIPH_LED   
  *         @arg @ref LL_APB1_GRP2_PERIPH_COMP2 
  *         @arg @ref LL_APB1_GRP2_PERIPH_COMP1 
  *         @arg @ref LL_APB1_GRP2_PERIPH_ADC   
  *         @arg @ref LL_APB1_GRP2_PERIPH_TIM17 
  *         @arg @ref LL_APB1_GRP2_PERIPH_TIM16 
  *         @arg @ref LL_APB1_GRP2_PERIPH_TIM15 
  *         @arg @ref LL_APB1_GRP2_PERIPH_TIM14 
	*         @arg @ref LL_APB1_GRP2_PERIPH_UART1 
  *         @arg @ref LL_APB1_GRP2_PERIPH_SPI1  
  *         @arg @ref LL_APB1_GRP2_PERIPH_TIM1  
  *         @arg @ref LL_APB1_GRP2_PERIPH_SYSCFG
  *
  *         (*) value not defined in all devices.
  * @retval None
*/
__STATIC_INLINE void LL_APB1_GRP2_EnableClock(uint32_t Periphs)
{
  __IO uint32_t tmpreg;
  SET_BIT(RCC->APBENR2, Periphs);
  /* Delay after an RCC peripheral clock enabling */
  tmpreg = READ_BIT(RCC->APBENR2, Periphs);
  (void)tmpreg;
}

/**
  * @brief  Check if APB1 peripheral clock is enabled or not (available in register 2).
  * @rmtoll APBENR2      COMP4EN       LL_APB1_GRP2_EnableClock\n
  *         APBENR2      COMP3EN       LL_APB1_GRP2_EnableClock\n
  *         APBENR2      LEDEN         LL_APB1_GRP2_EnableClock\n
  *         APBENR2      COMP2EN       LL_APB1_GRP2_EnableClock\n
  *         APBENR2      COMP1EN       LL_APB1_GRP2_EnableClock\n
  *         APBENR2      ADCEN         LL_APB1_GRP2_EnableClock\n
  *         APBENR2      TIM17EN       LL_APB1_GRP2_EnableClock\n
  *         APBENR2      TIM16EN       LL_APB1_GRP2_EnableClock\n
  *         APBENR2      TIM15EN       LL_APB1_GRP2_EnableClock\n
  *         APBENR2      TIM14EN       LL_APB1_GRP2_EnableClock\n
  *         APBENR2      UART1EN       LL_APB1_GRP2_EnableClock\n
  *         APBENR2      SPI1EN        LL_APB1_GRP2_EnableClock
  *         APBENR2      TIM1EN        LL_APB1_GRP2_EnableClock\n
  *         APBENR2      SYSCFGEN      LL_APB1_GRP2_EnableClock  
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref LL_APB1_GRP2_PERIPH_COMP4 
  *         @arg @ref LL_APB1_GRP2_PERIPH_COMP3 
  *         @arg @ref LL_APB1_GRP2_PERIPH_LED   
  *         @arg @ref LL_APB1_GRP2_PERIPH_COMP2 
  *         @arg @ref LL_APB1_GRP2_PERIPH_COMP1 
  *         @arg @ref LL_APB1_GRP2_PERIPH_ADC   
  *         @arg @ref LL_APB1_GRP2_PERIPH_TIM17 
  *         @arg @ref LL_APB1_GRP2_PERIPH_TIM16 
  *         @arg @ref LL_APB1_GRP2_PERIPH_TIM15 
  *         @arg @ref LL_APB1_GRP2_PERIPH_TIM14 
  *         @arg @ref LL_APB1_GRP2_PERIPH_UART1 
  *         @arg @ref LL_APB1_GRP2_PERIPH_SPI1  
  *         @arg @ref LL_APB1_GRP2_PERIPH_TIM1  
  *         @arg @ref LL_APB1_GRP2_PERIPH_SYSCFG
  *
  * @retval State of Periphs (1 or 0).
*/
__STATIC_INLINE uint32_t LL_APB1_GRP2_IsEnabledClock(uint32_t Periphs)
{
  return (READ_BIT(RCC->APBENR2, Periphs) == Periphs);
}

/**
  * @brief  Disable APB1 peripherals clock (available in register 2).
  * @rmtoll APBENR2      COMP4EN       LL_APB1_GRP2_EnableClock\n
  *         APBENR2      COMP3EN       LL_APB1_GRP2_EnableClock\n
  *         APBENR2      LEDEN         LL_APB1_GRP2_EnableClock\n
  *         APBENR2      COMP2EN       LL_APB1_GRP2_EnableClock\n
  *         APBENR2      COMP1EN       LL_APB1_GRP2_EnableClock\n
  *         APBENR2      ADCEN         LL_APB1_GRP2_EnableClock\n
  *         APBENR2      TIM17EN       LL_APB1_GRP2_EnableClock\n
  *         APBENR2      TIM16EN       LL_APB1_GRP2_EnableClock\n
  *         APBENR2      TIM15EN       LL_APB1_GRP2_EnableClock\n
  *         APBENR2      TIM14EN       LL_APB1_GRP2_EnableClock\n
  *         APBENR2      UART1EN       LL_APB1_GRP2_EnableClock\n
  *         APBENR2      SPI1EN        LL_APB1_GRP2_EnableClock
  *         APBENR2      TIM1EN        LL_APB1_GRP2_EnableClock\n
  *         APBENR2      SYSCFGEN      LL_APB1_GRP2_EnableClock  
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref LL_APB1_GRP2_PERIPH_COMP4 
  *         @arg @ref LL_APB1_GRP2_PERIPH_COMP3 
  *         @arg @ref LL_APB1_GRP2_PERIPH_LED   
  *         @arg @ref LL_APB1_GRP2_PERIPH_COMP2 
  *         @arg @ref LL_APB1_GRP2_PERIPH_COMP1 
  *         @arg @ref LL_APB1_GRP2_PERIPH_ADC   
  *         @arg @ref LL_APB1_GRP2_PERIPH_TIM17 
  *         @arg @ref LL_APB1_GRP2_PERIPH_TIM16 
  *         @arg @ref LL_APB1_GRP2_PERIPH_TIM15 
  *         @arg @ref LL_APB1_GRP2_PERIPH_TIM14 
  *         @arg @ref LL_APB1_GRP2_PERIPH_UART1 
  *         @arg @ref LL_APB1_GRP2_PERIPH_SPI1  
  *         @arg @ref LL_APB1_GRP2_PERIPH_TIM1  
  *         @arg @ref LL_APB1_GRP2_PERIPH_SYSCFG
  *
  * @retval None
*/
__STATIC_INLINE void LL_APB1_GRP2_DisableClock(uint32_t Periphs)
{
  CLEAR_BIT(RCC->APBENR2, Periphs);
}

/**
  * @brief  Force APB1 peripherals reset (available in register 2).
  * @rmtoll APBRSTR2      LEDRST         LL_APB1_GRP2_ForceReset\n
  *         APBRSTR2      ADCRST         LL_APB1_GRP2_ForceReset\n
  *         APBRSTR2      TIM17RST       LL_APB1_GRP2_ForceReset\n
  *         APBRSTR2      TIM16RST       LL_APB1_GRP2_ForceReset\n
  *         APBRSTR2      TIM15RST       LL_APB1_GRP2_ForceReset\n
  *         APBRSTR2      TIM14RST       LL_APB1_GRP2_ForceReset\n
  *         APBRSTR2      UART1RST       LL_APB1_GRP2_ForceReset\n
  *         APBRSTR2      SPI1RST        LL_APB1_GRP2_ForceReset
  *         APBRSTR2      TIM1RST        LL_APB1_GRP2_ForceReset\n
  *         APBRSTR2      SYSCFGRST      LL_APB1_GRP2_ForceReset  
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref LL_APB1_GRP2_PERIPH_LED   
  *         @arg @ref LL_APB1_GRP2_PERIPH_ADC   
  *         @arg @ref LL_APB1_GRP2_PERIPH_TIM17 
  *         @arg @ref LL_APB1_GRP2_PERIPH_TIM16 
  *         @arg @ref LL_APB1_GRP2_PERIPH_TIM15 
  *         @arg @ref LL_APB1_GRP2_PERIPH_TIM14 
  *         @arg @ref LL_APB1_GRP2_PERIPH_UART1 
  *         @arg @ref LL_APB1_GRP2_PERIPH_SPI1  
  *         @arg @ref LL_APB1_GRP2_PERIPH_TIM1  
  *         @arg @ref LL_APB1_GRP2_PERIPH_SYSCFG
  *
  * @retval None
*/
__STATIC_INLINE void LL_APB1_GRP2_ForceReset(uint32_t Periphs)
{
  SET_BIT(RCC->APBRSTR2, Periphs);
}

/**
  * @brief  Release APB1 peripherals reset (available in register 2).
  * @rmtoll APBRSTR2      LEDRST         LL_APB1_GRP2_ReleaseReset\n
  *         APBRSTR2      ADCRST         LL_APB1_GRP2_ReleaseReset\n
  *         APBRSTR2      TIM17RST       LL_APB1_GRP2_ReleaseReset\n
  *         APBRSTR2      TIM16RST       LL_APB1_GRP2_ReleaseReset\n
  *         APBRSTR2      TIM15RST       LL_APB1_GRP2_ReleaseReset\n
  *         APBRSTR2      TIM14RST       LL_APB1_GRP2_ReleaseReset\n
  *         APBRSTR2      UART1RST       LL_APB1_GRP2_ReleaseReset\n
  *         APBRSTR2      SPI1RST        LL_APB1_GRP2_ReleaseReset
  *         APBRSTR2      TIM1RST        LL_APB1_GRP2_ReleaseReset\n
  *         APBRSTR2      SYSCFGRST      LL_APB1_GRP2_ReleaseReset  
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref LL_APB1_GRP2_PERIPH_LED   
  *         @arg @ref LL_APB1_GRP2_PERIPH_ADC   
  *         @arg @ref LL_APB1_GRP2_PERIPH_TIM17 
  *         @arg @ref LL_APB1_GRP2_PERIPH_TIM16 
  *         @arg @ref LL_APB1_GRP2_PERIPH_TIM15 
  *         @arg @ref LL_APB1_GRP2_PERIPH_TIM14 
  *         @arg @ref LL_APB1_GRP2_PERIPH_UART1 
  *         @arg @ref LL_APB1_GRP2_PERIPH_SPI1  
  *         @arg @ref LL_APB1_GRP2_PERIPH_TIM1  
  *         @arg @ref LL_APB1_GRP2_PERIPH_SYSCFG
  *
  *         (*) value not defined in all devices.
  * @retval None
*/
__STATIC_INLINE void LL_APB1_GRP2_ReleaseReset(uint32_t Periphs)
{
  CLEAR_BIT(RCC->APBRSTR2, Periphs);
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

#endif /* defined(RCC) */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif

#endif /* __YS32T031_LL_BUS_H */

