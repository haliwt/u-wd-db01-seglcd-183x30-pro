/**
  ******************************************************************************
  * @file    ys32t031_ll_system.h
  * @author  YS Application Team
  * @brief   Header file of SYSTEM LL module.
  @verbatim
  ==============================================================================
                     ##### How to use this driver #####
  ==============================================================================
    [..]
    The LL SYSTEM driver contains a set of generic APIs that can be
    used by user:
      (+) Some of the FLASH features need to be handled in the SYSTEM file.
      (+) Access to DBGCMU registers
      (+) Access to SYSCFG registers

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
#ifndef __YS32T031_LL_SYSTEM_H
#define __YS32T031_LL_SYSTEM_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "ys32t031.h"

/** @addtogroup YS32T031_LL_DRIVER
  * @{
  */

#if defined (FLASH) || defined (SYSCFG) || defined (DBGMCU)

/** @defgroup SYSTEM_LL SYSTEM
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/

/* Private constants ---------------------------------------------------------*/
/** @defgroup SYSTEM_LL_Private_Constants SYSTEM Private Constants
  * @{
  */

/**
  * @}
  */

/* Private macros ------------------------------------------------------------*/

/* Exported types ------------------------------------------------------------*/
/* Exported constants --------------------------------------------------------*/
/** @defgroup SYSTEM_LL_Exported_Constants SYSTEM Exported Constants
  * @{
  */

/** @defgroup SYSTEM_LL_EC_REMAP SYSCFG Remap
* @{
*/
#define LL_SYSCFG_REMAP_FLASH              SYSCFG_CFGR1_MEM_MODE_Mainflash                     /*!< Main Flash memory mapped at 0x00000000 */
#define LL_SYSCFG_REMAP_SYSTEMFLASH        SYSCFG_CFGR1_MEM_MODE_Systemflash                   /*!< System Flash memory mapped at 0x00000000 */
#define LL_SYSCFG_REMAP_SRAM               SYSCFG_CFGR1_MEM_MODE_SRAM                          /*!< Embedded SRAM mapped at 0x00000000 */
/**
  * @}
  */
  
/** @defgroup SYSTEM_LL_EC_DMA_MAP DMA MAP CH1~5
* @{
*/
#define        LL_SYSCFG_DMA_MAP_ADC             0x00
#define        LL_SYSCFG_DMA_MAP_SPI1_TX         0x01
#define        LL_SYSCFG_DMA_MAP_SPI1_RX         0x02
#define        LL_SYSCFG_DMA_MAP_SPI2_TX         0x03
#define        LL_SYSCFG_DMA_MAP_SPI2_RX         0x04
#define        LL_SYSCFG_DMA_MAP_UART1_TX        0x05
#define        LL_SYSCFG_DMA_MAP_UART1_RX        0x06
#define        LL_SYSCFG_DMA_MAP_UART2_TX        0x07
#define        LL_SYSCFG_DMA_MAP_UART2_RX        0x08
#define        LL_SYSCFG_DMA_MAP_I2C1_TX         0x09
#define        LL_SYSCFG_DMA_MAP_I2C1_RX         0x0A
#define        LL_SYSCFG_DMA_MAP_I2C2_TX         0x0B
#define        LL_SYSCFG_DMA_MAP_I2C2_RX         0x0C
#define        LL_SYSCFG_DMA_MAP_TIM1_CH1        0x0D
#define        LL_SYSCFG_DMA_MAP_TIM1_CH2        0x0E
#define        LL_SYSCFG_DMA_MAP_TIM1_CH3        0x0F
#define        LL_SYSCFG_DMA_MAP_TIM1_CH4        0x10
#define        LL_SYSCFG_DMA_MAP_TIM1_COM        0x11
#define        LL_SYSCFG_DMA_MAP_TIM1_UP         0x12
#define        LL_SYSCFG_DMA_MAP_TIM1_TRIG       0x13
#define        LL_SYSCFG_DMA_MAP_TIM3_CH1        0x14
#define        LL_SYSCFG_DMA_MAP_TIM3_CH3        0x15
#define        LL_SYSCFG_DMA_MAP_TIM3_CH4        0x16
#define        LL_SYSCFG_DMA_MAP_TIM3_TRG        0x17
#define        LL_SYSCFG_DMA_MAP_TIM3_UP         0x18
#define        LL_SYSCFG_DMA_MAP_TIM6_UP         0x19
#define        LL_SYSCFG_DMA_MAP_TIM15_CH1       0x1A
#define        LL_SYSCFG_DMA_MAP_TIM15_UP        0x1B
#define        LL_SYSCFG_DMA_MAP_TIM15_TRIG      0x1C
#define        LL_SYSCFG_DMA_MAP_TIM15_COM       0x1D
#define        LL_SYSCFG_DMA_MAP_TIM16_CH1       0x1E
#define        LL_SYSCFG_DMA_MAP_TIM16_UP        0x1F
#define        LL_SYSCFG_DMA_MAP_TIM17_CH1       0x20
#define        LL_SYSCFG_DMA_MAP_TIM17_UP        0x21 
/**
  * @}
  */

/** @defgroup SYSTEM_LL_EC_TIMBREAK SYSCFG TIMER BREAK
  * @{
  */
#define LL_SYSCFG_TIMBREAK_PVD             SYSCFG_CFGR2_PVD_LOCK      // Enables and locks the PVD connection 
#define LL_SYSCFG_TIMBREAK_LOCKUP          SYSCFG_CFGR2_LOCKUP_LOCK   // Enables and locks the LOCKUP (Hardfault) output of 
/**
  * @}
  */

/** @defgroup SYSTEM_LL_EC_TIMBREAK SYSCFG TIM1/15/16/17 BREAK Inputs(COMP1/2/3/4)
  * @{
  */
#define LL_SYSCFG_TIMBREAK_FROM_COMP1        0x01
#define LL_SYSCFG_TIMBREAK_FROM_COMP2        0x02
#define LL_SYSCFG_TIMBREAK_FROM_COMP3        0x04
#define LL_SYSCFG_TIMBREAK_FROM_COMP4        0x08
/**
  * @}
  */
  
/** @defgroup SYSTEM_LL_EC_TIM1_ETC TIM1 SRC
  * @{
  */
#define LL_SYSCFG_ETR_SRC_TIM1_GPIO         SYSCFG_CFGR2_ETR_SRC_TIM1_GPIO
#define LL_SYSCFG_ETR_SRC_TIM1_COMP1        SYSCFG_CFGR2_ETR_SRC_TIM1_COMP1
#define LL_SYSCFG_ETR_SRC_TIM1_COMP2        SYSCFG_CFGR2_ETR_SRC_TIM1_COMP2
#define LL_SYSCFG_ETR_SRC_TIM1_COMP3        SYSCFG_CFGR2_ETR_SRC_TIM1_COMP3
#define LL_SYSCFG_ETR_SRC_TIM1_COMP4        SYSCFG_CFGR2_ETR_SRC_TIM1_COMP4
/**
  * @}
  */
  
/** @defgroup SYSTEM_LL_EC_LATENCY FLASH LATENCY
  * @{
  */
#define LL_FLASH_LATENCY_0                 FLASH_ACR_LATENCY_00       /*!< FLASH 0 Latency cycle, <=16MHz*/
#define LL_FLASH_LATENCY_1                 FLASH_ACR_LATENCY_01       /*!< FLASH 1 Latency cycle, 17~32MHz*/
#define LL_FLASH_LATENCY_2                 FLASH_ACR_LATENCY_10       /*!< FLASH 2 Latency cycle, 33~48MHz*/
#define LL_FLASH_LATENCY_3                 FLASH_ACR_LATENCY_11       /*!< FLASH 3 Latency cycle, 49~64MHz*/
/**
  * @}
  */

/** @defgroup SYSTEM_LL_EC_SRAM_TEST_CFGR_SRAM_TEST SRAM Test Control
  * @{
  */
#define LL_SYSCFG_SRAM_NORMAL_MODE         0
#define LL_SYSCFG_SRAM_TEST_MODE           SYSCFG_SRAM_TEST_CFGR_SRAM_TESTEN
/**
  * @}
  */

/** @defgroup SYSTEM_LL_EC_SRAM_RM_CFGR_SRAM_RM SRAM Read margin setting
  * @{
  */
#define LL_SYSCFG_SRAM_RM_LOW                 SYSCFG_SRAM_TEST_CFGR_RM_veryslow
#define LL_SYSCFG_SRAM_RM_MEDIUM              SYSCFG_SRAM_TEST_CFGR_RM_slow
#define LL_SYSCFG_SRAM_RM_HIGH                SYSCFG_SRAM_TEST_CFGR_RM_fast
#define LL_SYSCFG_SRAM_RM_VERY_HIGH           SYSCFG_SRAM_TEST_CFGR_RM_veryfast
/**
  * @}
  */

/** @defgroup SYSTEM_LL_EC_DBG_APB_FZ1 DBGMCU APB FZ1
  * @{
  */
#define DBGMCU_APB_FZ1_TIM3_STOP           DBGMCU_DBG_APB_FZ1_DBG_TIM3_STOP
#define DBGMCU_APB_FZ1_TIM6_STOP           DBGMCU_DBG_APB_FZ1_DBG_TIM6_STOP
#define DBGMCU_APB_FZ1_RTC_STOP            DBGMCU_DBG_APB_FZ1_DBG_RTC_STOP
#define DBGMCU_APB_FZ1_WWDG_STOP           DBGMCU_DBG_APB_FZ1_DBG_WWDG_STOP
#define DBGMCU_APB_FZ1_IWDG_STOP           DBGMCU_DBG_APB_FZ1_DBG_IWDG_STOP
#define DBGMCU_APB_FZ1_LPTIM_STOP          DBGMCU_DBG_APB_FZ1_DBG_LPTIM_STOP
/**
  * @}
  */
  
/** @defgroup SYSTEM_LL_EC_DBG_APB_FZ2 DBGMCU APB FZ2
  * @{
  */
#define DBGMCU_APB_FZ2_TIM1_STOP           DBGMCU_DBG_APB_FZ2_DBG_TIM1_STOP
#define DBGMCU_APB_FZ2_TIM14_STOP          DBGMCU_DBG_APB_FZ2_DBG_TIM14_STOP
#define DBGMCU_APB_FZ2_TIM15_STOP          DBGMCU_DBG_APB_FZ2_DBG_TIM15_STOP
#define DBGMCU_APB_FZ2_TIM16_STOP          DBGMCU_DBG_APB_FZ2_DBG_TIM16_STOP
#define DBGMCU_APB_FZ2_TIM17_STOP          DBGMCU_DBG_APB_FZ2_DBG_TIM17_STOP
/**
  * @}
  */

/**
  * @}
  */

/* Exported macro ------------------------------------------------------------*/

/* Exported functions --------------------------------------------------------*/
/** @defgroup SYSTEM_LL_Exported_Functions SYSTEM Exported Functions
  * @{
  */

/** @defgroup SYSTEM_LL_EF_SYSCFG SYSCFG
  * @{
  */

/**
  * @brief  Set memory mapping at address 0x00000000
  * @rmtoll SYSCFG_CFGR1 MEM_MODE      LL_SYSCFG_SetRemapMemory
  * @param  Memory This parameter can be one of the following values:
  *         @arg @ref LL_SYSCFG_REMAP_FLASH
  *         @arg @ref LL_SYSCFG_REMAP_SYSTEMFLASH
  *         @arg @ref LL_SYSCFG_REMAP_SRAM
  * @retval None
  */
__STATIC_INLINE void LL_SYSCFG_SetRemapMemory(uint32_t Memory)
{
  MODIFY_REG(SYSCFG->CFGR1, SYSCFG_CFGR1_MEM_MODE, Memory);
}

/**
  * @brief  Get memory mapping at address 0x00000000
  * @rmtoll SYSCFG_CFGR1 MEM_MODE      LL_SYSCFG_GetRemapMemory
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_SYSCFG_REMAP_FLASH
  *         @arg @ref LL_SYSCFG_REMAP_SYSTEMFLASH
  *         @arg @ref LL_SYSCFG_REMAP_SRAM
  */
__STATIC_INLINE uint32_t LL_SYSCFG_GetRemapMemory(void)
{
  return (uint32_t)(READ_BIT(SYSCFG->CFGR1, SYSCFG_CFGR1_MEM_MODE));
}

/**
  * @brief  Set DMA CH1 request remapping bits
  * @param  Remap This parameter can be one of the following values:
  *         @arg @ref LL_SYSCFG_DMA_MAP_ADC       
  *         @arg @ref LL_SYSCFG_DMA_MAP_SPI1_TX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_SPI1_RX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_SPI2_TX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_SPI2_RX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_UART1_TX  
  *         @arg @ref LL_SYSCFG_DMA_MAP_UART1_RX  
  *         @arg @ref LL_SYSCFG_DMA_MAP_UART2_TX  
  *         @arg @ref LL_SYSCFG_DMA_MAP_UART2_RX  
  *         @arg @ref LL_SYSCFG_DMA_MAP_I2C1_TX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_I2C1_RX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_I2C2_TX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_I2C2_RX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_CH1  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_CH2  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_CH3  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_CH4  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_COM  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_UP   
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_TRIG 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_CH1  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_CH3  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_CH4  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_TRG  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_UP   
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM6_UP   
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM15_CH1 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM15_UP  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM15_TRIG
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM15_COM 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM16_CH1 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM16_UP  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM17_CH1 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM17_UP  
  *
  * @retval None
  */
__STATIC_INLINE void LL_SYSCFG_SetDMARemap_CH1(uint32_t Remap)
{
  MODIFY_REG(SYSCFG->CFGR3, SYSCFG_CFGR3_DMA1_MAP_Msk, Remap);
}

/**
  * @brief  Get the request image for DMA channel 1
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_SYSCFG_DMA_MAP_ADC       
  *         @arg @ref LL_SYSCFG_DMA_MAP_SPI1_TX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_SPI1_RX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_SPI2_TX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_SPI2_RX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_UART1_TX  
  *         @arg @ref LL_SYSCFG_DMA_MAP_UART1_RX  
  *         @arg @ref LL_SYSCFG_DMA_MAP_UART2_TX  
  *         @arg @ref LL_SYSCFG_DMA_MAP_UART2_RX  
  *         @arg @ref LL_SYSCFG_DMA_MAP_I2C1_TX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_I2C1_RX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_I2C2_TX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_I2C2_RX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_CH1  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_CH2  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_CH3  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_CH4  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_COM  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_UP   
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_TRIG 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_CH1  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_CH3  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_CH4  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_TRG  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_UP   
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM6_UP   
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM15_CH1 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM15_UP  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM15_TRIG
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM15_COM 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM16_CH1 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM16_UP  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM17_CH1 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM17_UP
  */
__STATIC_INLINE uint32_t LL_SYSCFG_GetDMARemap_CH1(void)
{
  return (uint32_t)(READ_BIT(SYSCFG->CFGR3, SYSCFG_CFGR3_DMA1_MAP_Msk));
}

/**
  * @brief  Set DMA CH2 request remapping bits
  * @param  Remap This parameter can be one of the following values:
  *         @arg @ref LL_SYSCFG_DMA_MAP_ADC       
  *         @arg @ref LL_SYSCFG_DMA_MAP_SPI1_TX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_SPI1_RX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_SPI2_TX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_SPI2_RX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_UART1_TX  
  *         @arg @ref LL_SYSCFG_DMA_MAP_UART1_RX  
  *         @arg @ref LL_SYSCFG_DMA_MAP_UART2_TX  
  *         @arg @ref LL_SYSCFG_DMA_MAP_UART2_RX  
  *         @arg @ref LL_SYSCFG_DMA_MAP_I2C1_TX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_I2C1_RX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_I2C2_TX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_I2C2_RX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_CH1  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_CH2  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_CH3  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_CH4  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_COM  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_UP   
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_TRIG 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_CH1  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_CH3  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_CH4  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_TRG  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_UP   
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM6_UP   
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM15_CH1 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM15_UP  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM15_TRIG
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM15_COM 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM16_CH1 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM16_UP  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM17_CH1 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM17_UP  
  *
  * @retval None
  */
__STATIC_INLINE void LL_SYSCFG_SetDMARemap_CH2(uint32_t Remap)
{
  MODIFY_REG(SYSCFG->CFGR3, SYSCFG_CFGR3_DMA2_MAP_Msk, (Remap<<SYSCFG_CFGR3_DMA2_MAP_Pos));
}

/**
  * @brief  Get the request image for DMA channel 2
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_SYSCFG_DMA_MAP_ADC       
  *         @arg @ref LL_SYSCFG_DMA_MAP_SPI1_TX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_SPI1_RX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_SPI2_TX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_SPI2_RX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_UART1_TX  
  *         @arg @ref LL_SYSCFG_DMA_MAP_UART1_RX  
  *         @arg @ref LL_SYSCFG_DMA_MAP_UART2_TX  
  *         @arg @ref LL_SYSCFG_DMA_MAP_UART2_RX  
  *         @arg @ref LL_SYSCFG_DMA_MAP_I2C1_TX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_I2C1_RX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_I2C2_TX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_I2C2_RX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_CH1  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_CH2  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_CH3  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_CH4  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_COM  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_UP   
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_TRIG 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_CH1  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_CH3  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_CH4  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_TRG  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_UP   
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM6_UP   
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM15_CH1 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM15_UP  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM15_TRIG
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM15_COM 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM16_CH1 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM16_UP  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM17_CH1 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM17_UP
  */
__STATIC_INLINE uint32_t LL_SYSCFG_GetDMARemap_CH2(void)
{
  return (uint32_t)(READ_BIT(SYSCFG->CFGR3, SYSCFG_CFGR3_DMA2_MAP_Msk) >> SYSCFG_CFGR3_DMA2_MAP_Pos);
}

/**
  * @brief  Set DMA CH3 request remapping bits
  * @param  Remap This parameter can be one of the following values:
  *         @arg @ref LL_SYSCFG_DMA_MAP_ADC       
  *         @arg @ref LL_SYSCFG_DMA_MAP_SPI1_TX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_SPI1_RX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_SPI2_TX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_SPI2_RX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_UART1_TX  
  *         @arg @ref LL_SYSCFG_DMA_MAP_UART1_RX  
  *         @arg @ref LL_SYSCFG_DMA_MAP_UART2_TX  
  *         @arg @ref LL_SYSCFG_DMA_MAP_UART2_RX  
  *         @arg @ref LL_SYSCFG_DMA_MAP_I2C1_TX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_I2C1_RX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_I2C2_TX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_I2C2_RX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_CH1  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_CH2  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_CH3  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_CH4  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_COM  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_UP   
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_TRIG 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_CH1  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_CH3  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_CH4  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_TRG  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_UP   
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM6_UP   
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM15_CH1 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM15_UP  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM15_TRIG
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM15_COM 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM16_CH1 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM16_UP  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM17_CH1 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM17_UP  
  *
  * @retval None
  */
__STATIC_INLINE void LL_SYSCFG_SetDMARemap_CH3(uint32_t Remap)
{
  MODIFY_REG(SYSCFG->CFGR3, SYSCFG_CFGR3_DMA3_MAP_Msk, (Remap<<SYSCFG_CFGR3_DMA3_MAP_Pos));
}

/**
  * @brief  Get the request image for DMA channel 3
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_SYSCFG_DMA_MAP_ADC       
  *         @arg @ref LL_SYSCFG_DMA_MAP_SPI1_TX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_SPI1_RX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_SPI2_TX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_SPI2_RX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_UART1_TX  
  *         @arg @ref LL_SYSCFG_DMA_MAP_UART1_RX  
  *         @arg @ref LL_SYSCFG_DMA_MAP_UART2_TX  
  *         @arg @ref LL_SYSCFG_DMA_MAP_UART2_RX  
  *         @arg @ref LL_SYSCFG_DMA_MAP_I2C1_TX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_I2C1_RX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_I2C2_TX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_I2C2_RX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_CH1  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_CH2  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_CH3  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_CH4  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_COM  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_UP   
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_TRIG 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_CH1  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_CH3  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_CH4  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_TRG  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_UP   
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM6_UP   
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM15_CH1 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM15_UP  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM15_TRIG
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM15_COM 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM16_CH1 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM16_UP  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM17_CH1 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM17_UP
  */
__STATIC_INLINE uint32_t LL_SYSCFG_GetDMARemap_CH3(void)
{
  return (uint32_t)(READ_BIT(SYSCFG->CFGR3, SYSCFG_CFGR3_DMA3_MAP_Msk) >> SYSCFG_CFGR3_DMA3_MAP_Pos);
}

/**
  * @brief  Set DMA CH4 request remapping bits
  * @param  Remap This parameter can be one of the following values:
  *         @arg @ref LL_SYSCFG_DMA_MAP_ADC       
  *         @arg @ref LL_SYSCFG_DMA_MAP_SPI1_TX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_SPI1_RX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_SPI2_TX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_SPI2_RX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_UART1_TX  
  *         @arg @ref LL_SYSCFG_DMA_MAP_UART1_RX  
  *         @arg @ref LL_SYSCFG_DMA_MAP_UART2_TX  
  *         @arg @ref LL_SYSCFG_DMA_MAP_UART2_RX  
  *         @arg @ref LL_SYSCFG_DMA_MAP_I2C1_TX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_I2C1_RX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_I2C2_TX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_I2C2_RX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_CH1  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_CH2  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_CH3  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_CH4  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_COM  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_UP   
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_TRIG 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_CH1  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_CH3  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_CH4  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_TRG  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_UP   
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM6_UP   
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM15_CH1 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM15_UP  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM15_TRIG
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM15_COM 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM16_CH1 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM16_UP  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM17_CH1 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM17_UP  
  *
  * @retval None
  */
__STATIC_INLINE void LL_SYSCFG_SetDMARemap_CH4(uint32_t Remap)
{
  MODIFY_REG(SYSCFG->CFGR4, SYSCFG_CFGR4_DMA4_MAP_Msk, Remap);
}

/**
  * @brief  Get the request image for DMA channel 4
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_SYSCFG_DMA_MAP_ADC       
  *         @arg @ref LL_SYSCFG_DMA_MAP_SPI1_TX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_SPI1_RX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_SPI2_TX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_SPI2_RX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_UART1_TX  
  *         @arg @ref LL_SYSCFG_DMA_MAP_UART1_RX  
  *         @arg @ref LL_SYSCFG_DMA_MAP_UART2_TX  
  *         @arg @ref LL_SYSCFG_DMA_MAP_UART2_RX  
  *         @arg @ref LL_SYSCFG_DMA_MAP_I2C1_TX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_I2C1_RX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_I2C2_TX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_I2C2_RX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_CH1  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_CH2  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_CH3  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_CH4  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_COM  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_UP   
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_TRIG 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_CH1  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_CH3  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_CH4  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_TRG  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_UP   
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM6_UP   
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM15_CH1 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM15_UP  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM15_TRIG
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM15_COM 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM16_CH1 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM16_UP  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM17_CH1 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM17_UP
  */
__STATIC_INLINE uint32_t LL_SYSCFG_GetDMARemap_CH4(void)
{
  return (uint32_t)(READ_BIT(SYSCFG->CFGR4, SYSCFG_CFGR4_DMA4_MAP_Msk));
}

/**
  * @brief  Set DMA CH5 request remapping bits
  * @param  Remap This parameter can be one of the following values:
  *         @arg @ref LL_SYSCFG_DMA_MAP_ADC       
  *         @arg @ref LL_SYSCFG_DMA_MAP_SPI1_TX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_SPI1_RX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_SPI2_TX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_SPI2_RX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_UART1_TX  
  *         @arg @ref LL_SYSCFG_DMA_MAP_UART1_RX  
  *         @arg @ref LL_SYSCFG_DMA_MAP_UART2_TX  
  *         @arg @ref LL_SYSCFG_DMA_MAP_UART2_RX  
  *         @arg @ref LL_SYSCFG_DMA_MAP_I2C1_TX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_I2C1_RX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_I2C2_TX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_I2C2_RX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_CH1  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_CH2  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_CH3  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_CH4  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_COM  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_UP   
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_TRIG 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_CH1  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_CH3  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_CH4  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_TRG  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_UP   
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM6_UP   
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM15_CH1 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM15_UP  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM15_TRIG
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM15_COM 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM16_CH1 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM16_UP  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM17_CH1 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM17_UP  
  *
  * @retval None
  */
__STATIC_INLINE void LL_SYSCFG_SetDMARemap_CH5(uint32_t Remap)
{
  MODIFY_REG(SYSCFG->CFGR4, SYSCFG_CFGR4_DMA5_MAP_Msk, (Remap<<SYSCFG_CFGR4_DMA5_MAP_Pos));
}

/**
  * @brief  Get the request image for DMA channel 5
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_SYSCFG_DMA_MAP_ADC       
  *         @arg @ref LL_SYSCFG_DMA_MAP_SPI1_TX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_SPI1_RX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_SPI2_TX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_SPI2_RX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_UART1_TX  
  *         @arg @ref LL_SYSCFG_DMA_MAP_UART1_RX  
  *         @arg @ref LL_SYSCFG_DMA_MAP_UART2_TX  
  *         @arg @ref LL_SYSCFG_DMA_MAP_UART2_RX  
  *         @arg @ref LL_SYSCFG_DMA_MAP_I2C1_TX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_I2C1_RX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_I2C2_TX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_I2C2_RX   
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_CH1  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_CH2  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_CH3  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_CH4  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_COM  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_UP   
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM1_TRIG 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_CH1  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_CH3  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_CH4  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_TRG  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM3_UP   
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM6_UP   
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM15_CH1 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM15_UP  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM15_TRIG
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM15_COM 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM16_CH1 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM16_UP  
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM17_CH1 
  *         @arg @ref LL_SYSCFG_DMA_MAP_TIM17_UP
  */
__STATIC_INLINE uint32_t LL_SYSCFG_GetDMARemap_CH5(void)
{
  return (uint32_t)(READ_BIT(SYSCFG->CFGR4, SYSCFG_CFGR4_DMA5_MAP_Msk) >> SYSCFG_CFGR4_DMA5_MAP_Pos);
}

/**
  * @brief  Set connections to TIMx Break inputs
  * @rmtoll SYSCFG_CFGR2 LOCKUP_LOCK   LL_SYSCFG_SetTIMBreakInputs\n
  *         SYSCFG_CFGR2 PVD_LOCK      LL_SYSCFG_SetTIMBreakInputs
  * @param  Break This parameter can be a combination of the following values:
  *         @arg @ref LL_SYSCFG_TIMBREAK_PVD
  *         @arg @ref LL_SYSCFG_TIMBREAK_LOCKUP
  *
  * @retval None
  */
__STATIC_INLINE void LL_SYSCFG_SetTIMBreakInputs(uint32_t Break)
{
  MODIFY_REG(SYSCFG->CFGR2, SYSCFG_CFGR2_LOCKUP_LOCK | SYSCFG_CFGR2_PVD_LOCK, Break);
}

/**
  * @brief  Get connections to TIMx Break inputs
  * @rmtoll SYSCFG_CFGR2 LOCKUP_LOCK   LL_SYSCFG_GetTIMBreakInputs\n
  *         SYSCFG_CFGR2 PVD_LOCK      LL_SYSCFG_GetTIMBreakInputs
  * @retval Returned value can be can be a combination of the following values:
  *         @arg @ref LL_SYSCFG_TIMBREAK_PVD
  *         @arg @ref LL_SYSCFG_TIMBREAK_LOCKUP
  *
  */
__STATIC_INLINE uint32_t LL_SYSCFG_GetTIMBreakInputs(void)
{
  return (uint32_t)(READ_BIT(SYSCFG->CFGR2,
                             SYSCFG_CFGR2_LOCKUP_LOCK | SYSCFG_CFGR2_PVD_LOCK));
}

/**
  * @brief  Set connections to TIM1 Break inputs(COMPx)
  * @param  Break This parameter can be a combination of the following values:
  *         @arg @ref LL_SYSCFG_TIMBREAK_FROM_COMP1
  *         @arg @ref LL_SYSCFG_TIMBREAK_FROM_COMP2
  *         @arg @ref LL_SYSCFG_TIMBREAK_FROM_COMP3
  *         @arg @ref LL_SYSCFG_TIMBREAK_FROM_COMP4
  * @retval None
  */
__STATIC_INLINE void LL_SYSCFG_SetTIM1BreakInputs(uint32_t Break)
{
  MODIFY_REG(SYSCFG->CFGR2, (0x0f<<3), (Break<<3));
}

/**
  * @brief  Get connections to TIM1 Break inputs(COMPx)
  * @retval Returned value can be can be a combination of the following values:
  *         @arg @ref LL_SYSCFG_TIMBREAK_FROM_COMP1
  *         @arg @ref LL_SYSCFG_TIMBREAK_FROM_COMP2
  *         @arg @ref LL_SYSCFG_TIMBREAK_FROM_COMP3
  *         @arg @ref LL_SYSCFG_TIMBREAK_FROM_COMP4
  */
__STATIC_INLINE uint32_t LL_SYSCFG_GetTIM1BreakInputs(void)
{
  return (uint32_t)(READ_BIT(SYSCFG->CFGR2, (0x0f<<3)) >> 3);
}

/**
  * @brief  Set connections to TIM15 Break inputs(COMPx)
  * @param  Break This parameter can be a combination of the following values:
  *         @arg @ref LL_SYSCFG_TIMBREAK_FROM_COMP1
  *         @arg @ref LL_SYSCFG_TIMBREAK_FROM_COMP2
  *         @arg @ref LL_SYSCFG_TIMBREAK_FROM_COMP3
  *         @arg @ref LL_SYSCFG_TIMBREAK_FROM_COMP4
  * @retval None
  */
__STATIC_INLINE void LL_SYSCFG_SetTIM15BreakInputs(uint32_t Break)
{
  MODIFY_REG(SYSCFG->CFGR2, (0x0f<<7), (Break<<7));
}

/**
  * @brief  Get connections to TIM15 Break inputs(COMPx)
  * @retval Returned value can be can be a combination of the following values:
  *         @arg @ref LL_SYSCFG_TIMBREAK_FROM_COMP1
  *         @arg @ref LL_SYSCFG_TIMBREAK_FROM_COMP2
  *         @arg @ref LL_SYSCFG_TIMBREAK_FROM_COMP3
  *         @arg @ref LL_SYSCFG_TIMBREAK_FROM_COMP4
  */
__STATIC_INLINE uint32_t LL_SYSCFG_GetTIM15BreakInputs(void)
{
  return (uint32_t)(READ_BIT(SYSCFG->CFGR2, (0x0f<<7)) >> 7);
}

/**
  * @brief  Set connections to TIM16 Break inputs(COMPx)
  * @param  Break This parameter can be a combination of the following values:
  *         @arg @ref LL_SYSCFG_TIMBREAK_FROM_COMP1
  *         @arg @ref LL_SYSCFG_TIMBREAK_FROM_COMP2
  *         @arg @ref LL_SYSCFG_TIMBREAK_FROM_COMP3
  *         @arg @ref LL_SYSCFG_TIMBREAK_FROM_COMP4
  * @retval None
  */
__STATIC_INLINE void LL_SYSCFG_SetTIM16BreakInputs(uint32_t Break)
{
  MODIFY_REG(SYSCFG->CFGR2, (0x0f<<11), (Break<<11));
}

/**
  * @brief  Get connections to TIM16 Break inputs(COMPx)
  * @retval Returned value can be can be a combination of the following values:
  *         @arg @ref LL_SYSCFG_TIMBREAK_FROM_COMP1
  *         @arg @ref LL_SYSCFG_TIMBREAK_FROM_COMP2
  *         @arg @ref LL_SYSCFG_TIMBREAK_FROM_COMP3
  *         @arg @ref LL_SYSCFG_TIMBREAK_FROM_COMP4
  */
__STATIC_INLINE uint32_t LL_SYSCFG_GetTIM16BreakInputs(void)
{
  return (uint32_t)(READ_BIT(SYSCFG->CFGR2, (0x0f<<11)) >> 11);
}

/**
  * @brief  Set connections to TIM17 Break inputs(COMPx)
  * @param  Break This parameter can be a combination of the following values:
  *         @arg @ref LL_SYSCFG_TIMBREAK_FROM_COMP1
  *         @arg @ref LL_SYSCFG_TIMBREAK_FROM_COMP2
  *         @arg @ref LL_SYSCFG_TIMBREAK_FROM_COMP3
  *         @arg @ref LL_SYSCFG_TIMBREAK_FROM_COMP4
  * @retval None
  */
__STATIC_INLINE void LL_SYSCFG_SetTIM17BreakInputs(uint32_t Break)
{
  MODIFY_REG(SYSCFG->CFGR2, (0x0f<<15), (Break<<15));
}

/**
  * @brief  Get connections to TIM17 Break inputs(COMPx)
  * @retval Returned value can be can be a combination of the following values:
  *         @arg @ref LL_SYSCFG_TIMBREAK_FROM_COMP1
  *         @arg @ref LL_SYSCFG_TIMBREAK_FROM_COMP2
  *         @arg @ref LL_SYSCFG_TIMBREAK_FROM_COMP3
  *         @arg @ref LL_SYSCFG_TIMBREAK_FROM_COMP4
  */
__STATIC_INLINE uint32_t LL_SYSCFG_GetTIM17BreakInputs(void)
{
  return (uint32_t)(READ_BIT(SYSCFG->CFGR2, (0x0f<<15)) >> 15);
}

/**
  * @brief  Set Tim1 ETR 
  * @param  Break This parameter can be a combination of the following values:
  *         @arg @ref LL_SYSCFG_ETR_SRC_TIM1_GPIO
  *         @arg @ref LL_SYSCFG_ETR_SRC_TIM1_COMP1
  *         @arg @ref LL_SYSCFG_ETR_SRC_TIM1_COMP2
  *         @arg @ref LL_SYSCFG_ETR_SRC_TIM1_COMP3
  *         @arg @ref LL_SYSCFG_ETR_SRC_TIM1_COMP4
  * @retval None
  */
__STATIC_INLINE void LL_SYSCFG_SetTIM1ETRSource(uint32_t source)
{
  MODIFY_REG(SYSCFG->CFGR2, SYSCFG_CFGR2_ETR_SRC_TIM1, source);
}

/**
  * @brief  Get Tim1 ETR 
  * @retval Returned value can be can be a combination of the following values:
  *         @arg @ref LL_SYSCFG_ETR_SRC_TIM1_GPIO
  *         @arg @ref LL_SYSCFG_ETR_SRC_TIM1_COMP1
  *         @arg @ref LL_SYSCFG_ETR_SRC_TIM1_COMP2
  *         @arg @ref LL_SYSCFG_ETR_SRC_TIM1_COMP3
  *         @arg @ref LL_SYSCFG_ETR_SRC_TIM1_COMP4
  */
__STATIC_INLINE uint32_t LL_SYSCFG_GetTIM1ETRSource(void)
{
  return (uint32_t)(READ_BIT(SYSCFG->CFGR2, SYSCFG_CFGR2_ETR_SRC_TIM1));
}

/**
  * @brief  Set SRAM Test Control
  * @param  source This parameter can be a combination of the following values:
  *         @arg @ref LL_SYSCFG_SRAM_NORMAL_MODE
  *         @arg @ref LL_SYSCFG_SRAM_TEST_MODE  
  * @retval None
  */
__STATIC_INLINE void LL_SYSCFG_SetSRAM_TEST(uint32_t source)
{
  MODIFY_REG(SYSCFG->SRAM_TEST_CFGR, SYSCFG_SRAM_TEST_CFGR_SRAM_TESTEN, source);
}

/**
  * @brief  Get SRAM Test Control
  * @retval Returned value can be can be a combination of the following values:
  *         @arg @ref LL_SYSCFG_SRAM_NORMAL_MODE
  *         @arg @ref LL_SYSCFG_SRAM_TEST_MODE 
  */
__STATIC_INLINE uint32_t LL_SYSCFG_GetSRAM_TEST(void)
{
  return (uint32_t)(READ_BIT(SYSCFG->SRAM_TEST_CFGR, SYSCFG_SRAM_TEST_CFGR_SRAM_TESTEN));
}

/**
  * @brief  Set SRAM Read margin setting
  * @param  Value This parameter can be a combination of the following values:
  *         @arg @ref LL_SYSCFG_SRAM_RM_LOW      
  *         @arg @ref LL_SYSCFG_SRAM_RM_MEDIUM   
  *         @arg @ref LL_SYSCFG_SRAM_RM_HIGH     
  *         @arg @ref LL_SYSCFG_SRAM_RM_VERY_HIGH
  * @retval None
  */
__STATIC_INLINE void LL_SYSCFG_SetSRAM_RM(uint32_t Value)
{
  MODIFY_REG(SYSCFG->SRAM_TEST_CFGR, SYSCFG_SRAM_TEST_CFGR_RM, Value);
}

/**
  * @brief  Get SRAM Read margin setting
  * @retval Returned value can be can be a combination of the following values:
  *         @arg @ref LL_SYSCFG_SRAM_RM_LOW      
  *         @arg @ref LL_SYSCFG_SRAM_RM_MEDIUM   
  *         @arg @ref LL_SYSCFG_SRAM_RM_HIGH     
  *         @arg @ref LL_SYSCFG_SRAM_RM_VERY_HIGH
  */
__STATIC_INLINE uint32_t LL_SYSCFG_GetSRAM_RM(void)
{
  return (uint32_t)READ_BIT(SYSCFG->SRAM_TEST_CFGR, SYSCFG_SRAM_TEST_CFGR_RM);
}

/**
  * @brief  Enable Read margin enable
  * @rmtoll SRAM_TEST_CFGR          RME        LL_SYSCFG_EnableRME
  * @retval None
  */
__STATIC_INLINE void LL_SYSCFG_EnableRME(void)
{
  SET_BIT(SYSCFG->SRAM_TEST_CFGR, SYSCFG_SRAM_TEST_CFGR_RME);
}

/**
  * @brief  Disable Read margin enable
  * @rmtoll SRAM_TEST_CFGR          RME        LL_SYSCFG_DisableRME
  * @retval None
  */
__STATIC_INLINE void LL_SYSCFG_DisableRME(void)
{
  CLEAR_BIT(SYSCFG->SRAM_TEST_CFGR, SYSCFG_SRAM_TEST_CFGR_RME);
}

/**
  * @brief  Indicate Read margin enable
  * @rmtoll SRAM_TEST_CFGR          RME        LL_SYSCFG_IsEnabledRME
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_SYSCFG_IsEnabledRME(void)
{
  return ((READ_BIT(SYSCFG->SRAM_TEST_CFGR, SYSCFG_SRAM_TEST_CFGR_RME) == (SYSCFG_SRAM_TEST_CFGR_RME)) ? 1UL : 0UL);
}

/** @defgroup SYSTEM_LL_EF_FLASH FLASH
  * @{
  */

/**
  * @brief  Set FLASH Latency
  * @rmtoll FLASH_ACR    LATENCY       LL_FLASH_SetLatency
  * @param  Latency This parameter can be one of the following values:
  *         @arg @ref LL_FLASH_LATENCY_0 (<=16MHz)
  *         @arg @ref LL_FLASH_LATENCY_1 (17~32MHz)
  *         @arg @ref LL_FLASH_LATENCY_2 (33~48MHz)
  *         @arg @ref LL_FLASH_LATENCY_3 (49~64MHz)
  * @retval None
  */
__STATIC_INLINE void LL_FLASH_SetLatency(uint32_t Latency)
{
  MODIFY_REG(FLASH->ACR, FLASH_ACR_LATENCY, Latency);
}

/**
  * @brief  Get FLASH Latency
  * @rmtoll FLASH_ACR    LATENCY       LL_FLASH_GetLatency
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_FLASH_LATENCY_0 (<=16MHz)
  *         @arg @ref LL_FLASH_LATENCY_1 (17~32MHz)
  *         @arg @ref LL_FLASH_LATENCY_2 (33~48MHz)
  *         @arg @ref LL_FLASH_LATENCY_3 (49~64MHz)
  */
__STATIC_INLINE uint32_t LL_FLASH_GetLatency(void)
{
  return (uint32_t)(READ_BIT(FLASH->ACR, FLASH_ACR_LATENCY));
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

/** @defgroup SYSTEM_LL_EF_DBGMCU DBGMCU
  * @{
  */

/**
  * @brief  Return the device identifier
  * @note For YS32T031 devices, the device ID is 0x0BB11477
  * @rmtoll DBGMCU_IDCODE DEV_ID        LL_DBGMCU_GetDeviceID
  * @retval Values between Min_Data=0x00 and Max_Data=0xFFFFFFFF
  */
__STATIC_INLINE uint32_t LL_DBGMCU_GetDeviceID(void)
{
  return (uint32_t)(READ_REG(DBGMCU->DBG_IDCODE));
}

/**
  * @brief  Enable the Debug Module during STOP mode
  * @rmtoll DBGMCU_CR    DBG_STOP      LL_DBGMCU_EnableDBGStopMode
  * @retval None
  */
__STATIC_INLINE void LL_DBGMCU_EnableDBGStopMode(void)
{
  SET_BIT(DBGMCU->CR, DBGMCU_CR_DBG_STOP);
}

/**
  * @brief  Disable the Debug Module during STOP mode
  * @rmtoll DBGMCU_CR    DBG_STOP      LL_DBGMCU_DisableDBGStopMode
  * @retval None
  */
__STATIC_INLINE void LL_DBGMCU_DisableDBGStopMode(void)
{
  CLEAR_BIT(DBGMCU->CR, DBGMCU_CR_DBG_STOP);
}

/**
  * @brief  Indicate the Debug Module during STOP mode
  * @rmtoll DBGMCU_CR    DBG_STOP      LL_DBGMCU_EnableDBGStopMode
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_DBGMCU_IsEnableDBGStopMode(void)
{
  return ((READ_BIT(DBGMCU->CR, DBGMCU_CR_DBG_STOP) == (DBGMCU_CR_DBG_STOP)) ? 1UL : 0UL);
}

/**
  * @brief  Freeze APB peripherals (group1 peripherals)
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref DBGMCU_APB_FZ1_TIM3_STOP 
  *         @arg @ref DBGMCU_APB_FZ1_TIM6_STOP 
  *         @arg @ref DBGMCU_APB_FZ1_RTC_STOP  
  *         @arg @ref DBGMCU_APB_FZ1_WWDG_STOP 
  *         @arg @ref DBGMCU_APB_FZ1_IWDG_STOP 
  *         @arg @ref DBGMCU_APB_FZ1_LPTIM_STOP
  * @retval None
  */
__STATIC_INLINE void LL_DBGMCU_APB1_GRP1_FreezePeriph(uint32_t Periphs)
{
  SET_BIT(DBGMCU->DBG_APB_FZ1, Periphs);
}

/**
  * @brief  Unfreeze APB peripherals (group1 peripherals)
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref DBGMCU_APB_FZ1_TIM3_STOP 
  *         @arg @ref DBGMCU_APB_FZ1_TIM6_STOP 
  *         @arg @ref DBGMCU_APB_FZ1_RTC_STOP  
  *         @arg @ref DBGMCU_APB_FZ1_WWDG_STOP 
  *         @arg @ref DBGMCU_APB_FZ1_IWDG_STOP 
  *         @arg @ref DBGMCU_APB_FZ1_LPTIM_STOP
  * @retval None
  */
__STATIC_INLINE void LL_DBGMCU_APB1_GRP1_UnFreezePeriph(uint32_t Periphs)
{
  CLEAR_BIT(DBGMCU->DBG_APB_FZ1, Periphs);
}

/**
  * @brief  Freeze APB peripherals (group2 peripherals)
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref DBGMCU_APB_FZ2_TIM1_STOP 
  *         @arg @ref DBGMCU_APB_FZ2_TIM14_STOP
  *         @arg @ref DBGMCU_APB_FZ2_TIM15_STOP
  *         @arg @ref DBGMCU_APB_FZ2_TIM16_STOP
  *         @arg @ref DBGMCU_APB_FZ2_TIM17_STOP
  * @retval None
  */
__STATIC_INLINE void LL_DBGMCU_APB1_GRP2_FreezePeriph(uint32_t Periphs)
{
  SET_BIT(DBGMCU->DBG_APB_FZ2, Periphs);
}

/**
  * @brief  Unfreeze APB peripherals (group2 peripherals)
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref DBGMCU_APB_FZ2_TIM1_STOP 
  *         @arg @ref DBGMCU_APB_FZ2_TIM14_STOP
  *         @arg @ref DBGMCU_APB_FZ2_TIM15_STOP
  *         @arg @ref DBGMCU_APB_FZ2_TIM16_STOP
  *         @arg @ref DBGMCU_APB_FZ2_TIM17_STOP
  * @retval None
  */
__STATIC_INLINE void LL_DBGMCU_APB1_GRP2_UnFreezePeriph(uint32_t Periphs)
{
  CLEAR_BIT(DBGMCU->DBG_APB_FZ2, Periphs);
}
/**
  * @}
  */


/**
  * @}
  */

#endif /* defined (FLASH) || defined (SYSCFG) || defined (DBGMCU) */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif

#endif /* __YS32T031_LL_SYSTEM_H */


