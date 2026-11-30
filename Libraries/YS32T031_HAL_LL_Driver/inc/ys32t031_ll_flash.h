/**
  ******************************************************************************
  * @file    ys32t031_ll_flash.h
  * @author  YS Application Team
  * @brief   Header file of FLASH LL module.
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
#ifndef __YS32T031_LL_FLASH_H
#define __YS32T031_LL_FLASH_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "ys32t031.h"

/** @addtogroup YS32T031_LL_DRIVER
  * @{
  */

#if defined(FLASH)

/** @defgroup FLASH_LL FLASH
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/

/* Private constants ---------------------------------------------------------*/

/* Private macros ------------------------------------------------------------*/

/* Exported types ------------------------------------------------------------*/
/* Exported constants --------------------------------------------------------*/
/** @defgroup FLASH_LL_Exported_Constants FLASH Exported Constants
  * @{
  */

/** @defgroup SYSTEM_LL_EC_LATENCY FLASH LATENCY
  * @{
  */
//#define LL_FLASH_LATENCY_0                 FLASH_ACR_LATENCY_00       /*!< FLASH 0 Latency cycle, <=16MHz*/
//#define LL_FLASH_LATENCY_1                 FLASH_ACR_LATENCY_01       /*!< FLASH 1 Latency cycle, 17~32MHz*/
//#define LL_FLASH_LATENCY_2                 FLASH_ACR_LATENCY_10       /*!< FLASH 2 Latency cycle, 33~48MHz*/
//#define LL_FLASH_LATENCY_3                 FLASH_ACR_LATENCY_11       /*!< FLASH 3 Latency cycle, 49~64MHz*/
/**
  * @}
  */

/** @defgroup FLASH_LL_EC_OPTR_NBOOT1 FLASH OPTR NBOOT1
  * @{
  */
#define  LL_FLASH_OB_NBOOT1_0  0
#define  LL_FLASH_OB_NBOOT1_1  FLASH_OPTR_nBOOT1
/**
  * @}
  */

/** @defgroup FLASH_LL_EC_OPTR_NRST_MODE FLASH OPTR NRST_MODE
  * @{
  */
#define  LL_FLASH_OB_NRST_MODE_GPIO  0
#define  LL_FLASH_OB_NRST_MODE_INPUT FLASH_OPTR_NRST_MODE
/**
  * @}
  */

/** @defgroup FLASH_LL_EC_FLASH_OPTR_WWDG_SW FLASH OPTR WWDG_SW
  * @{
  */
#define  LL_FLASH_OB_WWDG_SW_HARD  0
#define  LL_FLASH_OB_WWDG_SW_SOFT  FLASH_OPTR_WWDG_SW
/**
  * @}
  */
  
/** @defgroup FLASH_LL_EC_FLASH_OPTR_IWDG_SW FLASH OPTR IWDG_SW
  * @{
  */
#define  LL_FLASH_OB_IWDG_SW_HARD  0
#define  LL_FLASH_OB_IWDG_SW_SOFT  FLASH_OPTR_IWDG_SW
/**
  * @}
  */

/** @defgroup FLASH_LL_EC_FLASH_OPTR_BOR_LEV FLASH OPTR BOR_LEV
  * @{
  */
#define  LL_FLASH_OB_BOR_LEV_1d8_1d7  FLASH_OPTR_BOR_LEV_000
#define  LL_FLASH_OB_BOR_LEV_2d0_1d9  FLASH_OPTR_BOR_LEV_001
#define  LL_FLASH_OB_BOR_LEV_2d2_2d1  FLASH_OPTR_BOR_LEV_010
#define  LL_FLASH_OB_BOR_LEV_2d4_2d3  FLASH_OPTR_BOR_LEV_011
#define  LL_FLASH_OB_BOR_LEV_2d6_2d5  FLASH_OPTR_BOR_LEV_100
#define  LL_FLASH_OB_BOR_LEV_2d8_2d7  FLASH_OPTR_BOR_LEV_101
#define  LL_FLASH_OB_BOR_LEV_3d0_2d9  FLASH_OPTR_BOR_LEV_110
#define  LL_FLASH_OB_BOR_LEV_3d2_3d1  FLASH_OPTR_BOR_LEV_111
/**
  * @}
  */

/** @defgroup FLASH_LL_EC_FLASH_OPTR_BOR_EN FLASH OPTR BOR_EN
  * @{
  */
#define  LL_FLASH_OB_BOR_EN   FLASH_OPTR_BOR_EN
#define  LL_FLASH_OB_BOR_DIS  0
/**
  * @}
  */

/** @defgroup FLASH_LL_EC_FLASH_OPTR_RDP FLASH OPTR RDP
  * @{
  */
#define  LL_FLASH_OB_RDP_LV0  0xAA
#define  LL_FLASH_OB_RDP_LV1  0x55
/**
  * @}
  */

 /** @defgroup FLASH_LL_EC_FLASH_OPTR_PCROPR FLASH PCROPR
  * @{
  */
#define  LL_FLASH_OB_SDK_START  0
#define  LL_FLASH_OB_SDK_END    FLASH_PCROPR_PCROP_END
/**
  * @}
  */
  
/** @defgroup FLASH_LL_EC_SEQ0 FLASH SEQ0 Config
  * @{
  */
#define  LL_FLASH_SEQ0_16M  FLASH_SEQ0_SEQ0_16MHz
#define  LL_FLASH_SEQ0_24M  FLASH_SEQ0_SEQ0_24MHz
#define  LL_FLASH_SEQ0_36M  FLASH_SEQ0_SEQ0_36MHz
/**
  * @}
  */
  
/** @defgroup FLASH_LL_EC_SEQ1 FLASH SEQ1 Config
  * @{
  */
#define  LL_FLASH_SEQ1_16M  FLASH_SEQ1_SEQ1_16MHz
#define  LL_FLASH_SEQ1_24M  FLASH_SEQ1_SEQ1_24MHz
#define  LL_FLASH_SEQ1_36M  FLASH_SEQ1_SEQ1_36MHz
/**
  * @}
  */

/** @defgroup FLASH_LL_EC_SEQ2P1 FLASH SEQ2P1 Config
  * @{
  */
#define  LL_FLASH_SEQ2P1_16M  FLASH_SEQ2P1_SEQ2P1_16MHz
#define  LL_FLASH_SEQ2P1_24M  FLASH_SEQ2P1_SEQ2P1_24MHz
#define  LL_FLASH_SEQ2P1_36M  FLASH_SEQ2P1_SEQ2P1_36MHz
/**
  * @}
  */

/** @defgroup FLASH_LL_EC_SEQ2P3 FLASH SEQ2P3 Config
  * @{
  */
#define  LL_FLASH_SEQ2P3_16M  FLASH_SEQ2P3_SEQ2P3_16MHz
#define  LL_FLASH_SEQ2P3_24M  FLASH_SEQ2P3_SEQ2P3_24MHz
#define  LL_FLASH_SEQ2P3_36M  FLASH_SEQ2P3_SEQ2P3_36MHz
/**
  * @}
  */

/** @defgroup FLASH_LL_EC_SEQ3 FLASH SEQ3 Config
  * @{
  */
#define  LL_FLASH_SEQ3_16M  FLASH_SEQ3_SEQ3_16MHz
#define  LL_FLASH_SEQ3_24M  FLASH_SEQ3_SEQ3_24MHz
#define  LL_FLASH_SEQ3_36M  FLASH_SEQ3_SEQ3_36MHz
/**
  * @}
  */

/** @defgroup FLASH_LL_EC_PREPG_SEQ2P2 FLASH PREPG_SEQ2P2 Config
  * @{
  */
#define  LL_FLASH_PREPG_SEQ2P2_16M  FLASH_PREPG_SEQ2P2_PREPG_SEQ2P2_16MHz
#define  LL_FLASH_PREPG_SEQ2P2_24M  FLASH_PREPG_SEQ2P2_PREPG_SEQ2P2_24MHz
#define  LL_FLASH_PREPG_SEQ2P2_36M  FLASH_PREPG_SEQ2P2_PREPG_SEQ2P2_36MHz
/**
  * @}
  */

/** @defgroup FLASH_LL_EC_PE_SEQ2P2 FLASH PE_SEQ2P2 Config
  * @{
  */
#define  LL_FLASH_PE_SEQ2P2_16M  FLASH_PE_SEQ2P2_PE_SEQ2P2_16MHz
#define  LL_FLASH_PE_SEQ2P2_24M  FLASH_PE_SEQ2P2_PE_SEQ2P2_24MHz
#define  LL_FLASH_PE_SEQ2P2_36M  FLASH_PE_SEQ2P2_PE_SEQ2P2_36MHz
/**
  * @}
  */

/** @defgroup FLASH_LL_EC_SME_SEQ2P2 FLASH SME_SEQ2P2 Config
  * @{
  */
#define  LL_FLASH_SME_SEQ2P2_16M  FLASH_SME_SEQ2P2_SME_SEQ2P2_16MHz
#define  LL_FLASH_SME_SEQ2P2_24M  FLASH_SME_SEQ2P2_SME_SEQ2P2_24MHz
#define  LL_FLASH_SME_SEQ2P2_36M  FLASH_SME_SEQ2P2_SME_SEQ2P2_36MHz
/**
  * @}
  */
  
/** @defgroup FLASH_LL_EC_PP_SEQ2P2 FLASH PP_SEQ2P2 Config
  * @{
  */
#define  LL_FLASH_PP_SEQ2P2_16M  FLASH_PP_SEQ2P2_PP_SEQ2P2_16MHz
#define  LL_FLASH_PP_SEQ2P2_24M  FLASH_PP_SEQ2P2_PP_SEQ2P2_24MHz
#define  LL_FLASH_PP_SEQ2P2_36M  FLASH_PP_SEQ2P2_PP_SEQ2P2_36MHz
/**
  * @}
  */

/** @defgroup FLASH_LL_EC_SMP_SEQ2P2 FLASH SMP_SEQ2P2 Config
  * @{
  */
#define  LL_FLASH_SMP_SEQ2P2_16M  FLASH_SMP_SEQ2P2_SME_SEQ2P2_16MHz
#define  LL_FLASH_SMP_SEQ2P2_24M  FLASH_SMP_SEQ2P2_SME_SEQ2P2_24MHz
#define  LL_FLASH_SMP_SEQ2P2_36M  FLASH_SMP_SEQ2P2_SME_SEQ2P2_36MHz
/**
  * @}
  */
  

/* Exported macro ------------------------------------------------------------*/
/** @defgroup FLASH_LL_Exported_Macros FLASH Exported Macros
  * @{
  */

/** @defgroup FLASH_LL_EM_WRITE_READ Common Write and read registers Macros
  * @{
  */

/**
  * @brief  Write a value in FLASH register
  * @param  __REG__ Register to be written
  * @param  __VALUE__ Value to be written in the register
  * @retval None
  */
#define LL_FLASH_WriteReg(__REG__, __VALUE__) WRITE_REG(FLASH->__REG__, (__VALUE__))

/**
  * @brief  Read a value in FLASH register
  * @param  __REG__ Register to be read
  * @retval Register value
  */
#define LL_FLASH_ReadReg(__REG__) READ_REG(FLASH->__REG__)
/**
  * @}
  */

/**
  * @}
  */


/* Exported functions --------------------------------------------------------*/
/** @defgroup FLASH_LL_Exported_Functions FLASH Exported Functions
  * @{
  */

/** @defgroup FLASH_LL_EF_MAIN FLASH MAIN Configuration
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
//__STATIC_INLINE void LL_FLASH_SetLatency(uint32_t Latency)
//{
//  MODIFY_REG(FLASH->ACR, FLASH_ACR_LATENCY, Latency);
//}

/**
  * @brief  Get FLASH Latency
  * @rmtoll FLASH_ACR    LATENCY       LL_FLASH_GetLatency
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_FLASH_LATENCY_0 (<=16MHz)
  *         @arg @ref LL_FLASH_LATENCY_1 (17~32MHz)
  *         @arg @ref LL_FLASH_LATENCY_2 (33~48MHz)
  *         @arg @ref LL_FLASH_LATENCY_3 (49~64MHz)
  */
//__STATIC_INLINE uint32_t LL_FLASH_GetLatency(void)
//{
//  return (uint32_t)(READ_BIT(FLASH->ACR, FLASH_ACR_LATENCY));
//}

/**
  * @brief  unlock FLASH CR reg
  * @param  FLASH_Key1: key1 value is 0x45670123.
  *         FLASH_Key2: key2 value is 0xCDEF89AB.
  * @retval None
  */
__STATIC_INLINE void LL_FLASH_Unlock(uint32_t FLASH_Key1, uint32_t FLASH_Key2)
{
  LL_FLASH_WriteReg(KEYR, FLASH_Key1);
  LL_FLASH_WriteReg(KEYR, FLASH_Key2);
}

/**
  * @brief  lock FLASH CR reg
  * @rmtoll CR          LOCK           LL_FLASH_Lock
  * @retval None
  */
__STATIC_INLINE void LL_FLASH_Lock(void)
{
  SET_BIT(FLASH->CR, FLASH_CR_LOCK);
}

/**
  * @brief  set FLASH option bytes loading, the mcu is reset.
  * @rmtoll CR          OBL_LAUNCH          LL_FLASH_SetOBL
  * @retval None
  */
__STATIC_INLINE void LL_FLASH_SetOBL(void)
{
  SET_BIT(FLASH->CR, FLASH_CR_OBL_LAUNCH);
}

/**
  * @brief  Enable FLASH Error interrupt
  * @rmtoll CR          ERRIE        LL_FLASH_EnableIT_WRPERR
  * @retval None
  */
__STATIC_INLINE void LL_FLASH_EnableIT_WRPERR(void)
{
  SET_BIT(FLASH->CR, FLASH_CR_ERRIE);
}

/**
  * @brief  Disable FLASH Error interrupt
  * @rmtoll CR          ERRIE        LL_FLASH_DisableIT_WRPERR
  * @retval None
  */
__STATIC_INLINE void LL_FLASH_DisableIT_WRPERR(void)
{
  CLEAR_BIT(FLASH->CR, FLASH_CR_ERRIE);
}

/**
  * @brief  Indicate if FLASH Error interrupt
  * @rmtoll CR          ERRIE        LL_FLASH_IsEnabledIT_WRPERR
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_FLASH_IsEnabledIT_WRPERR(void)
{
  return ((READ_BIT(FLASH->CR, FLASH_CR_ERRIE) == (FLASH_CR_ERRIE)) ? 1UL : 0UL);
}

/**
  * @brief  Enable FLASH End of operation interrupt
  * @rmtoll CR          EOPIE        LL_FLASH_EnableIT_EOP
  * @retval None
  */
__STATIC_INLINE void LL_FLASH_EnableIT_EOP(void)
{
  SET_BIT(FLASH->CR, FLASH_CR_EOPIE);
}

/**
  * @brief  Disable FLASH End of operation interrupt
  * @rmtoll CR          EOPIE        LL_FLASH_DisableIT_EOP
  * @retval None
  */
__STATIC_INLINE void LL_FLASH_DisableIT_EOP(void)
{
  CLEAR_BIT(FLASH->CR, FLASH_CR_EOPIE);
}

/**
  * @brief  Indicate FLASH End of operation interrupt
  * @rmtoll CR          EOPIE        LL_FLASH_IsEnabledIT_EOP
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_FLASH_IsEnabledIT_EOP(void)
{
  return ((READ_BIT(FLASH->CR, FLASH_CR_EOPIE) == (FLASH_CR_EOPIE)) ? 1UL : 0UL);
}

/**
  * @brief  Enable FLASH PGSTRT
  * @rmtoll CR          PGSTRT        LL_FLASH_EnablePGStart
  * @retval None
  */
__STATIC_INLINE void LL_FLASH_EnablePGStart(void)
{
  SET_BIT(FLASH->CR, FLASH_CR_PGSTRT);
}

/**
  * @brief  Indicate FLASH PGSTRT
  * @rmtoll CR          PGSTRT        LL_FLASH_IsEnabledPGStart
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_FLASH_IsEnabledPGStart(void)
{
  return ((READ_BIT(FLASH->CR, FLASH_CR_PGSTRT) == (FLASH_CR_PGSTRT)) ? 1UL : 0UL);
}

/**
  * @brief  Enable FLASH OPTSTRT
  * @rmtoll CR          OPTSTRT        LL_FLASH_EnableOPTStart
  * @retval None
  */
__STATIC_INLINE void LL_FLASH_EnableOPTStart(void)
{
  SET_BIT(FLASH->CR, FLASH_CR_OPTSTRT);
}

/**
  * @brief  Indicate FLASH OPTSTRT
  * @rmtoll CR          OPTSTRT        LL_FLASH_IsEnabledOPTStart
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_FLASH_IsEnabledOPTStart(void)
{
  return ((READ_BIT(FLASH->CR, FLASH_CR_OPTSTRT) == (FLASH_CR_OPTSTRT)) ? 1UL : 0UL);
}

/**
  * @brief  Enable FLASH SectorErase
  * @rmtoll CR          SER        LL_FLASH_EnableSectorErase
  * @retval None
  */
__STATIC_INLINE void LL_FLASH_EnableSectorErase(void)
{
  SET_BIT(FLASH->CR, FLASH_CR_SER);
}

/**
  * @brief  Disable FLASH SectorErase
  * @rmtoll CR          SER        LL_FLASH_DisableSectorErase
  * @retval None
  */
__STATIC_INLINE void LL_FLASH_DisableSectorErase(void)
{
  CLEAR_BIT(FLASH->CR, FLASH_CR_SER);
}

/**
  * @brief  Indicate FLASH SectorErase
  * @rmtoll CR          SER        LL_FLASH_IsEnabledSectorErase
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_FLASH_IsEnabledSectorErase(void)
{
  return ((READ_BIT(FLASH->CR, FLASH_CR_SER) == (FLASH_CR_SER)) ? 1UL : 0UL);
}

/**
  * @brief  Enable FLASH MassErase
  * @rmtoll CR          MER        LL_FLASH_EnableMassErase
  * @retval None
  */
__STATIC_INLINE void LL_FLASH_EnableMassErase(void)
{
  SET_BIT(FLASH->CR, FLASH_CR_MER);
}

/**
  * @brief  Disable FLASH MassErase
  * @rmtoll CR          MER        LL_FLASH_DisableMassErase
  * @retval None
  */
__STATIC_INLINE void LL_FLASH_DisableMassErase(void)
{
  CLEAR_BIT(FLASH->CR, FLASH_CR_MER);
}

/**
  * @brief  Indicate FLASH MassErase
  * @rmtoll CR          MER        LL_FLASH_IsEnabledMassErase
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_FLASH_IsEnabledMassErase(void)
{
  return ((READ_BIT(FLASH->CR, FLASH_CR_MER) == (FLASH_CR_MER)) ? 1UL : 0UL);
}

/**
  * @brief  Enable FLASH PageErase
  * @rmtoll CR          PER        LL_FLASH_EnablePageErase
  * @retval None
  */
__STATIC_INLINE void LL_FLASH_EnablePageErase(void)
{
  SET_BIT(FLASH->CR, FLASH_CR_PER);
}

/**
  * @brief  Disable FLASH PageErase
  * @rmtoll CR          PER        LL_FLASH_DisablePageErase
  * @retval None
  */
__STATIC_INLINE void LL_FLASH_DisablePageErase(void)
{
  CLEAR_BIT(FLASH->CR, FLASH_CR_PER);
}

/**
  * @brief  Indicate FLASH PageErase
  * @rmtoll CR          PER        LL_FLASH_IsEnabledPageErase
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_FLASH_IsEnabledPageErase(void)
{
  return ((READ_BIT(FLASH->CR, FLASH_CR_PER) == (FLASH_CR_PER)) ? 1UL : 0UL);
}

/**
  * @brief  Enable FLASH Program
  * @rmtoll CR          PG        LL_FLASH_EnableProgram
  * @retval None
  */
__STATIC_INLINE void LL_FLASH_EnableProgram(void)
{
  SET_BIT(FLASH->CR, FLASH_CR_PG);
}

/**
  * @brief  Disable FLASH Program
  * @rmtoll CR          PG        LL_FLASH_DisableProgram
  * @retval None
  */
__STATIC_INLINE void LL_FLASH_DisableProgram(void)
{
  CLEAR_BIT(FLASH->CR, FLASH_CR_PG);
}

/**
  * @brief  Indicate FLASH Program
  * @rmtoll CR          PG        LL_FLASH_IsEnabledProgram
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_FLASH_IsEnabledProgram(void)
{
  return ((READ_BIT(FLASH->CR, FLASH_CR_PG) == (FLASH_CR_PG)) ? 1UL : 0UL);
}

/**
  * @brief  Check if the FLASH BSY Flag is set or not
  * @rmtoll SR          BSY            LL_FLASH_IsActiveFlag_BSY
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_FLASH_IsActiveFlag_BSY(void)
{
  return ((READ_BIT(FLASH->SR, FLASH_SR_BSY) == (FLASH_SR_BSY)) ? 1UL : 0UL);
}

/**
  * @brief  Check if the FLASH OPTVERR Flag is set or not
  * @rmtoll SR          OPTVERR            LL_FLASH_IsActiveFlag_OPTVERR
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_FLASH_IsActiveFlag_OPTVERR(void)
{
  return ((READ_BIT(FLASH->SR, FLASH_SR_OPTVERR) == (FLASH_SR_OPTVERR)) ? 1UL : 0UL);
}

/**
  * @brief  Check if the FLASH WRPERR Flag is set or not
  * @rmtoll SR          WRPERR            LL_FLASH_IsActiveFlag_WRPERR
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_FLASH_IsActiveFlag_WRPERR(void)
{
  return ((READ_BIT(FLASH->SR, FLASH_SR_WRPERR) == (FLASH_SR_WRPERR)) ? 1UL : 0UL);
}

/**
  * @brief  Check if the FLASH EOP Flag is set or not
  * @rmtoll SR          EOP            LL_FLASH_IsActiveFlag_EOP
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_FLASH_IsActiveFlag_EOP(void)
{
  return ((READ_BIT(FLASH->SR, FLASH_SR_EOP) == (FLASH_SR_EOP)) ? 1UL : 0UL);
}

/**
  * @brief  Clear FLASH OPTVERR Flag
  * @rmtoll SR          OPTVERR            LL_FLASH_ClearFlag_OPTVERR
  * @retval None
  */
__STATIC_INLINE void LL_FLASH_ClearFlag_OPTVERR(void)
{
  SET_BIT(FLASH->SR, FLASH_SR_OPTVERR);
}

/**
  * @brief  Clear FLASH WRPERR Flag
  * @rmtoll SR          WRPERR            LL_FLASH_ClearFlag_WRPERR
  * @retval None
  */
__STATIC_INLINE void LL_FLASH_ClearFlag_WRPERR(void)
{
  SET_BIT(FLASH->SR, FLASH_SR_WRPERR);
}

/**
  * @brief  Clear FLASH EOP Flag
  * @rmtoll SR          EOP            LL_FLASH_ClearFlag_EOP
  * @retval None
  */
__STATIC_INLINE void LL_FLASH_ClearFlag_EOP(void)
{
  SET_BIT(FLASH->SR, FLASH_SR_EOP);
}

/**
  * @}
  */
  
  
/** @defgroup FLASH_LL_EF_OPT FLASH Option Configuration
  * @{
  */

/**
  * @brief  unlock FLASH Option Bytes All bit operations
  * @param  FLASH_OptKey1: OptKey1 value is 0x08192A3B
  *         FLASH_OptKey2: OptKey2 value is 0x4C5D6E7F
  * @rmtoll OPTKEYR            LL_FLASH_OB_Unlock
  * @retval None
  */
__STATIC_INLINE void LL_FLASH_OB_Unlock(uint32_t FLASH_OptKey1, uint32_t FLASH_OptKey2)
{
  LL_FLASH_WriteReg(OPTKEYR, FLASH_OptKey1);
  LL_FLASH_WriteReg(OPTKEYR, FLASH_OptKey2);
}

/**
  * @brief  lock FLASH Option Bytes All bit operations
  * @rmtoll CR          OPTLOCK           LL_FLASH_OB_Lock
  * @retval None
  */
__STATIC_INLINE void LL_FLASH_OB_Lock(void)
{
  SET_BIT(FLASH->CR, FLASH_CR_OPTLOCK);
}

/**
  * @brief  Set OPTR configs
  * @rmtoll OPTR           LL_FLASH_OB_SetOption
  * @param  nBOOT1 This parameter can be one of the following values:
  *         @arg @ref LL_FLASH_OB_NBOOT1_0
  *         @arg @ref LL_FLASH_OB_NBOOT1_1
  * @param  NRST_MODE This parameter can be one of the following values:
  *         @arg @ref LL_FLASH_OB_NRST_MODE_GPIO
  *         @arg @ref LL_FLASH_OB_NRST_MODE_INPUT
  * @param  WWDG_SW This parameter can be one of the following values:
  *         @arg @ref LL_FLASH_OB_WWDG_SW_HARD
  *         @arg @ref LL_FLASH_OB_WWDG_SW_SOFT
  * @param  IWDG_SW This parameter can be one of the following values:
  *         @arg @ref LL_FLASH_OB_IWDG_SW_HARD
  *         @arg @ref LL_FLASH_OB_IWDG_SW_SOFT
  * @param  BOR_LEV This parameter can be one of the following values:
  *         @arg @ref LL_FLASH_OB_BOR_LEV_1d8_1d7
  *         @arg @ref LL_FLASH_OB_BOR_LEV_2d0_1d9
  *         @arg @ref LL_FLASH_OB_BOR_LEV_2d2_2d1
  *         @arg @ref LL_FLASH_OB_BOR_LEV_2d4_2d3
  *         @arg @ref LL_FLASH_OB_BOR_LEV_2d6_2d5
  *         @arg @ref LL_FLASH_OB_BOR_LEV_2d8_2d7
  *         @arg @ref LL_FLASH_OB_BOR_LEV_3d0_2d9
  *         @arg @ref LL_FLASH_OB_BOR_LEV_3d2_3d1
  * @param  BOR_EN This parameter can be one of the following values:
  *         @arg @ref LL_FLASH_OB_BOR_EN
  *         @arg @ref LL_FLASH_OB_BOR_DIS
  * @param  RDP This parameter can be one of the following values:
  *         @arg @ref LL_FLASH_OB_RDP_LV0
  *         @arg @ref LL_FLASH_OB_RDP_LV1
  * @retval None
  */
__STATIC_INLINE void LL_FLASH_OB_SetOption( uint32_t nBOOT1,
										  uint32_t NRST_MODE,
										  uint32_t WWDG_SW,
										  uint32_t IWDG_SW,
										  uint32_t BOR_LEV,
										  uint32_t BOR_EN,
										  uint32_t RDP)
{
  WRITE_REG(FLASH->OPTR, nBOOT1 | NRST_MODE | WWDG_SW | IWDG_SW | BOR_LEV | BOR_EN | RDP);
}

/**
  * @brief  Return nBOOT1
  * @rmtoll OPTR          nBOOT1      LL_FLASH_OB_GetNBOOT1
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_FLASH_OB_NBOOT1_0
  *         @arg @ref LL_FLASH_OB_NBOOT1_1
  */
__STATIC_INLINE uint32_t LL_FLASH_OB_GetNBOOT1(void)
{
  return (uint32_t)(READ_BIT(FLASH->OPTR, FLASH_OPTR_nBOOT1));
}

/**
  * @brief  Return NRST_MODE
  * @rmtoll OPTR          NRST_MODE      LL_FLASH_OB_GetNRST_Mode
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_FLASH_OB_NRST_MODE_GPIO
  *         @arg @ref LL_FLASH_OB_NRST_MODE_INPUT
  */
__STATIC_INLINE uint32_t LL_FLASH_OB_GetNRST_Mode(void)
{
  return (uint32_t)(READ_BIT(FLASH->OPTR, FLASH_OPTR_NRST_MODE));
}

/**
  * @brief  Return WWDG_SW
  * @rmtoll OPTR          WWDG_SW      LL_FLASH_OB_GetWWDG_SW
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_FLASH_OB_WWDG_SW_HARD
  *         @arg @ref LL_FLASH_OB_WWDG_SW_SOFT
  */
__STATIC_INLINE uint32_t LL_FLASH_OB_GetWWDG_SW(void)
{
  return (uint32_t)(READ_BIT(FLASH->OPTR, FLASH_OPTR_WWDG_SW));
}

/**
  * @brief  Return IWDG_SW
  * @rmtoll OPTR          IWDG_SW      LL_FLASH_OB_GetIWDG_SW
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_FLASH_OB_IWDG_SW_HARD
  *         @arg @ref LL_FLASH_OB_IWDG_SW_SOFT
  */
__STATIC_INLINE uint32_t LL_FLASH_OB_GetIWDG_SW(void)
{
  return (uint32_t)(READ_BIT(FLASH->OPTR, FLASH_OPTR_IWDG_SW));
}

/**
  * @brief  Return BOR_LEV
  * @rmtoll OPTR          BOR_LEV      LL_FLASH_GetBOR_LEV
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_FLASH_OB_BOR_LEV_1d8_1d7
  *         @arg @ref LL_FLASH_OB_BOR_LEV_2d0_1d9
  *         @arg @ref LL_FLASH_OB_BOR_LEV_2d2_2d1
  *         @arg @ref LL_FLASH_OB_BOR_LEV_2d4_2d3
  *         @arg @ref LL_FLASH_OB_BOR_LEV_2d6_2d5
  *         @arg @ref LL_FLASH_OB_BOR_LEV_2d8_2d7
  *         @arg @ref LL_FLASH_OB_BOR_LEV_3d0_2d9
  *         @arg @ref LL_FLASH_OB_BOR_LEV_3d2_3d1
  */
__STATIC_INLINE uint32_t LL_FLASH_OB_GetBOR_LEV(void)
{
  return (uint32_t)(READ_BIT(FLASH->OPTR, FLASH_OPTR_BOR_LEV));
}

/**
  * @brief  Indicate if FLASH OPT BOR
  * @rmtoll OPTR          BOR        LL_FLASH_IsEnabledBOR
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_FLASH_OB_IsEnabledBOR(void)
{
  return ((READ_BIT(FLASH->OPTR, FLASH_OPTR_BOR_EN) == (FLASH_OPTR_BOR_EN)) ? 1UL : 0UL);
}

/**
  * @brief  Return RDP
  * @rmtoll OPTR          RDP      LL_FLASH_OB_GetRDP
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_FLASH_OB_RDP_LV0
  *         @arg @ref LL_FLASH_OB_RDP_LV1
  */
__STATIC_INLINE uint32_t LL_FLASH_OB_GetRDP(void)
{
  return (uint32_t)(READ_BIT(FLASH->OPTR, FLASH_OPTR_RDP));
}


/**
  * @brief  Configure SDK(PCROPR) Start and End
  * @rmtoll PCROPR      LL_FLASH_OB_SetSDK
  * @param  Start This parameter can be 0x04~0x1D
  * @param  End This parameter can be 0x04~0x1D
  * @retval None
  */
__STATIC_INLINE void LL_FLASH_OB_SetSDK(uint32_t Start, uint32_t End)
{
  WRITE_REG(FLASH->PCROPR, (End<<FLASH_PCROPR_PCROP_END_Pos) | (Start<<FLASH_PCROPR_PCROP_STRT_Pos));
}

/**
  * @brief  Return SDK(PCROPR) Start or End
  * @rmtoll PCROPR      LL_FLASH_OB_GetSDK
  * @param  Sel This parameter can be one of the following values:
  *         @arg @ref LL_FLASH_OB_SDK_START
  *         @arg @ref LL_FLASH_OB_SDK_END
  * @retval Returned Value can be 0x04~0x1D
  */
__STATIC_INLINE uint32_t LL_FLASH_OB_GetSDK(uint32_t Sel)
{
  return (Sel == LL_FLASH_OB_SDK_START)? (READ_REG(FLASH->PCROPR) &  FLASH_PCROPR_PCROP_STRT) : (READ_REG(FLASH->PCROPR) >> FLASH_PCROPR_PCROP_END_Pos);
}

/**
  * @brief  Configure WRP[14:0]
  * @rmtoll WRPR          WRP[14:0]      LL_FLASH_OB_SetWRP
  * @param  Value can be 0x00~0x7FFF
  * @retval None
  */
__STATIC_INLINE void LL_FLASH_OB_SetWRP(uint32_t Value)
{
  MODIFY_REG(FLASH->WRPR, FLASH_WRPR_WRP, Value);
}

/**
  * @brief  Return WRP[14:0]
  * @rmtoll WRPR          WRP[14:0]      LL_FLASH_OB_GetWRP
  * @retval Returned Value can be 0x00~0x7FFF
  */
__STATIC_INLINE uint32_t LL_FLASH_OB_GetWRP(void)
{
  return (uint32_t)(READ_BIT(FLASH->WRPR, FLASH_WRPR_WRP));
}

/**
  * @}
  */
  

/** @defgroup FLASH_LL_EF_TRIM FLASH Trim Configuration
  * @{
  */

/**
  * @brief  Configure SEQ0[8:0]
  * @rmtoll SEQ0      LL_FLASH_SetSEQ0
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_FLASH_SEQ0_16M
  *         @arg @ref LL_FLASH_SEQ0_24M
  *         @arg @ref LL_FLASH_SEQ0_36M
  * @retval None
  */
__STATIC_INLINE void LL_FLASH_SetSEQ0(uint32_t Value)
{
  MODIFY_REG(FLASH->SEQ0, FLASH_SEQ0_SEQ0, Value);
}

/**
  * @brief  Return SEQ0[8:0]
  * @rmtoll SEQ0      LL_FLASH_GetSEQ0
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_FLASH_SEQ0_16M
  *         @arg @ref LL_FLASH_SEQ0_24M
  *         @arg @ref LL_FLASH_SEQ0_36M
  */
__STATIC_INLINE uint32_t LL_FLASH_GetSEQ0(void)
{
  return (uint32_t)(READ_BIT(FLASH->SEQ0, FLASH_SEQ0_SEQ0));
}

/**
  * @brief  Configure SEQ1[9:0]
  * @rmtoll SEQ1      LL_FLASH_SetSEQ1
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_FLASH_SEQ1_16M
  *         @arg @ref LL_FLASH_SEQ1_24M
  *         @arg @ref LL_FLASH_SEQ1_36M
  * @retval None
  */
__STATIC_INLINE void LL_FLASH_SetSEQ1(uint32_t Value)
{
  MODIFY_REG(FLASH->SEQ1, FLASH_SEQ1_SEQ1, Value);
}

/**
  * @brief  Return SEQ1[9:0]
  * @rmtoll SEQ1      LL_FLASH_GetSEQ1
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_FLASH_SEQ1_16M
  *         @arg @ref LL_FLASH_SEQ1_24M
  *         @arg @ref LL_FLASH_SEQ1_36M
  */
__STATIC_INLINE uint32_t LL_FLASH_GetSEQ1(void)
{
  return (uint32_t)(READ_BIT(FLASH->SEQ1, FLASH_SEQ1_SEQ1));
}

/**
  * @brief  Configure SEQ2P1[7:0]
  * @rmtoll SEQ2P1      LL_FLASH_SetSEQ2P1
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_FLASH_SEQ2P1_16M
  *         @arg @ref LL_FLASH_SEQ2P1_24M
  *         @arg @ref LL_FLASH_SEQ2P1_36M
  * @retval None
  */
__STATIC_INLINE void LL_FLASH_SetSEQ2P1(uint32_t Value)
{
  MODIFY_REG(FLASH->SEQ2P1, FLASH_SEQ2P1_SEQ2P1, Value);
}

/**
  * @brief  Return SEQ2P1[7:0]
  * @rmtoll SEQ2P1      LL_FLASH_GetSEQ2P1
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_FLASH_SEQ2P1_16M
  *         @arg @ref LL_FLASH_SEQ2P1_24M
  *         @arg @ref LL_FLASH_SEQ2P1_36M
  */
__STATIC_INLINE uint32_t LL_FLASH_GetSEQ2P1(void)
{
  return (uint32_t)(READ_BIT(FLASH->SEQ2P1, FLASH_SEQ2P1_SEQ2P1));
}

/**
  * @brief  Configure SEQ2P3[11:0]
  * @rmtoll SEQ2P3      LL_FLASH_SetSEQ2P3
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_FLASH_SEQ2P3_16M
  *         @arg @ref LL_FLASH_SEQ2P3_24M
  *         @arg @ref LL_FLASH_SEQ2P3_36M
  * @retval None
  */
__STATIC_INLINE void LL_FLASH_SetSEQ2P3(uint32_t Value)
{
  MODIFY_REG(FLASH->SEQ2P3, FLASH_SEQ2P3_SEQ2P3, Value);
}

/**
  * @brief  Return SEQ2P3[11:0]
  * @rmtoll SEQ2P3      LL_FLASH_GetSEQ2P3
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_FLASH_SEQ2P3_16M
  *         @arg @ref LL_FLASH_SEQ2P3_24M
  *         @arg @ref LL_FLASH_SEQ2P3_36M
  */
__STATIC_INLINE uint32_t LL_FLASH_GetSEQ2P3(void)
{
  return (uint32_t)(READ_BIT(FLASH->SEQ2P3, FLASH_SEQ2P3_SEQ2P3));
}

/**
  * @brief  Configure SEQ3[7:0]
  * @rmtoll SEQ3      LL_FLASH_SetSEQ3
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_FLASH_SEQ3_16M
  *         @arg @ref LL_FLASH_SEQ3_24M
  *         @arg @ref LL_FLASH_SEQ3_36M
  * @retval None
  */
__STATIC_INLINE void LL_FLASH_SetSEQ3(uint32_t Value)
{
  MODIFY_REG(FLASH->SEQ3, FLASH_SEQ3_SEQ3, Value);
}

/**
  * @brief  Return SEQ3[7:0]
  * @rmtoll SEQ3      LL_FLASH_GetSEQ3
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_FLASH_SEQ3_16M
  *         @arg @ref LL_FLASH_SEQ3_24M
  *         @arg @ref LL_FLASH_SEQ3_36M
  */
__STATIC_INLINE uint32_t LL_FLASH_GetSEQ3(void)
{
  return (uint32_t)(READ_BIT(FLASH->SEQ3, FLASH_SEQ3_SEQ3));
}

/**
  * @brief  Configure PREPG_SEQ2P2[15:0]
  * @rmtoll PREPG_SEQ2P2      LL_FLASH_SetPREPG_SEQ2P2
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_FLASH_PREPG_SEQ2P2_16M
  *         @arg @ref LL_FLASH_PREPG_SEQ2P2_24M
  *         @arg @ref LL_FLASH_PREPG_SEQ2P2_36M
  * @retval None
  */
__STATIC_INLINE void LL_FLASH_SetPREPG_SEQ2P2(uint32_t Value)
{
  MODIFY_REG(FLASH->PREPG_SEQ2P2, FLASH_PREPG_SEQ2P2_PREPG_SEQ2P2, Value);
}

/**
  * @brief  Return PREPG_SEQ2P2[15:0]
  * @rmtoll PREPG_SEQ2P2      LL_FLASH_GetPREPG_SEQ2P2
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_FLASH_PREPG_SEQ2P2_16M
  *         @arg @ref LL_FLASH_PREPG_SEQ2P2_24M
  *         @arg @ref LL_FLASH_PREPG_SEQ2P2_36M
  */
__STATIC_INLINE uint32_t LL_FLASH_GetPREPG_SEQ2P2(void)
{
  return (uint32_t)(READ_BIT(FLASH->PREPG_SEQ2P2, FLASH_PREPG_SEQ2P2_PREPG_SEQ2P2));
}

/**
  * @brief  Configure PE_SEQ2P2[16:0]
  * @rmtoll PE_SEQ2P2      LL_FLASH_SetPE_SEQ2P2
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_FLASH_PE_SEQ2P2_16M
  *         @arg @ref LL_FLASH_PE_SEQ2P2_24M
  *         @arg @ref LL_FLASH_PE_SEQ2P2_36M
  * @retval None
  */
__STATIC_INLINE void LL_FLASH_SetPE_SEQ2P2(uint32_t Value)
{
  MODIFY_REG(FLASH->PE_SEQ2P2, FLASH_PE_SEQ2P2_PE_SEQ2P2, Value);
}

/**
  * @brief  Return PE_SEQ2P2[16:0]
  * @rmtoll PE_SEQ2P2      LL_FLASH_GetPE_SEQ2P2
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_FLASH_PE_SEQ2P2_16M
  *         @arg @ref LL_FLASH_PE_SEQ2P2_24M
  *         @arg @ref LL_FLASH_PE_SEQ2P2_36M
  */
__STATIC_INLINE uint32_t LL_FLASH_GetPE_SEQ2P2(void)
{
  return (uint32_t)(READ_BIT(FLASH->PE_SEQ2P2, FLASH_PE_SEQ2P2_PE_SEQ2P2));
}

/**
  * @brief  Configure SME_SEQ2P2[16:0]
  * @rmtoll SME_SEQ2P2      LL_FLASH_SetSME_SEQ2P2
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_FLASH_SME_SEQ2P2_16M
  *         @arg @ref LL_FLASH_SME_SEQ2P2_24M
  *         @arg @ref LL_FLASH_SME_SEQ2P2_36M
  * @retval None
  */
__STATIC_INLINE void LL_FLASH_SetSME_SEQ2P2(uint32_t Value)
{
  MODIFY_REG(FLASH->SME_SEQ2P2, FLASH_SME_SEQ2P2_SME_SEQ2P2, Value);
}

/**
  * @brief  Return SME_SEQ2P2[16:0]
  * @rmtoll SME_SEQ2P2      LL_FLASH_GetSME_SEQ2P2
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_FLASH_SME_SEQ2P2_16M
  *         @arg @ref LL_FLASH_SME_SEQ2P2_24M
  *         @arg @ref LL_FLASH_SME_SEQ2P2_36M
  */
__STATIC_INLINE uint32_t LL_FLASH_GetSME_SEQ2P2(void)
{
  return (uint32_t)(READ_BIT(FLASH->SME_SEQ2P2, FLASH_SME_SEQ2P2_SME_SEQ2P2));
}

/**
  * @brief  Configure PP_SEQ2P2[16:0]
  * @rmtoll PP_SEQ2P2      LL_FLASH_SetPP_SEQ2P2
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_FLASH_PP_SEQ2P2_16M
  *         @arg @ref LL_FLASH_PP_SEQ2P2_24M
  *         @arg @ref LL_FLASH_PP_SEQ2P2_36M
  * @retval None
  */
__STATIC_INLINE void LL_FLASH_SetPP_SEQ2P2(uint32_t Value)
{
  MODIFY_REG(FLASH->PP_SEQ2P2, FLASH_PP_SEQ2P2_PP_SEQ2P2, Value);
}

/**
  * @brief  Return PP_SEQ2P2[16:0]
  * @rmtoll PP_SEQ2P2      LL_FLASH_GetPP_SEQ2P2
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_FLASH_PP_SEQ2P2_16M
  *         @arg @ref LL_FLASH_PP_SEQ2P2_24M
  *         @arg @ref LL_FLASH_PP_SEQ2P2_36M
  */
__STATIC_INLINE uint32_t LL_FLASH_GetPP_SEQ2P2(void)
{
  return (uint32_t)(READ_BIT(FLASH->PP_SEQ2P2, FLASH_PP_SEQ2P2_PP_SEQ2P2));
}

/**
  * @brief  Configure SMP_SEQ2P2[16:0]
  * @rmtoll SMP_SEQ2P2      LL_FLASH_SetSMP_SEQ2P2
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_FLASH_SMP_SEQ2P2_16M
  *         @arg @ref LL_FLASH_SMP_SEQ2P2_24M
  *         @arg @ref LL_FLASH_SMP_SEQ2P2_36M
  * @retval None
  */
__STATIC_INLINE void LL_FLASH_SetSMP_SEQ2P2(uint32_t Value)
{
  MODIFY_REG(FLASH->SMP_SEQ2P2, FLASH_SMP_SEQ2P2_SME_SEQ2P2, Value);
}

/**
  * @brief  Return SMP_SEQ2P2[16:0]
  * @rmtoll SMP_SEQ2P2      LL_FLASH_GetSMP_SEQ2P2
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_FLASH_SMP_SEQ2P2_16M
  *         @arg @ref LL_FLASH_SMP_SEQ2P2_24M
  *         @arg @ref LL_FLASH_SMP_SEQ2P2_36M
  */
__STATIC_INLINE uint32_t LL_FLASH_GetSMP_SEQ2P2(void)
{
  return (uint32_t)(READ_BIT(FLASH->SMP_SEQ2P2, FLASH_SMP_SEQ2P2_SME_SEQ2P2));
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
  
#endif /* defined(FLASH) */

/**
  * @}
  */
  
#ifdef __cplusplus
}
#endif

#endif /* __YS32T031_LL_FLASH_H */
