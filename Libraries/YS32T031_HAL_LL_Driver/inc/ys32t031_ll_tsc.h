/**
  ******************************************************************************
  * @file    ys32t031_ll_tsc.h
  * @author  YS Application Team
  * @brief   Header file of TSC LL module.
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
#ifndef __YS32T031_LL_TSC_H
#define __YS32T031_LL_TSC_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "ys32t031.h"

/** @addtogroup YS32T031_LL_DRIVER
  * @{
  */

#if defined(TSC)

/** @defgroup TSC_LL TSC
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/

/* Private constants ---------------------------------------------------------*/

/* Private macros ------------------------------------------------------------*/

/* Exported types ------------------------------------------------------------*/
/* Exported constants --------------------------------------------------------*/
/** @defgroup TSC_LL_Exported_Constants TSC Exported Constants
  * @{
  */

/** @defgroup RCC_LL_EC_TSC_TKCR1_TKMOD TSC Scan Mode Selection
  * @{
  */
#define LL_TSC_SCAN_MODE_AUTO                        TSC_TKCR1_TKMOD_00
#define LL_TSC_SCAN_MODE_MANUAL                      TSC_TKCR1_TKMOD_01
#define LL_TSC_SCAN_MODE_AUTO_CYCLE1                 TSC_TKCR1_TKMOD_10
#define LL_TSC_SCAN_MODE_AUTO_CYCLE2                 TSC_TKCR1_TKMOD_11
/**
  * @}
  */
  
/** @defgroup RCC_LL_EC_TSC_TKCR1_TKFS TSC Reference Oscillator Frequency
  * @{
  */
#define LL_TSC_FS_1MHZ                             TSC_TKCR1_TKFS_1MHz
#define LL_TSC_FS_5MHZ                             TSC_TKCR1_TKFS_5MHz
#define LL_TSC_FS_13MHZ                            TSC_TKCR1_TKFS_13MHz
/**
  * @}
  */
  
/** @defgroup RCC_LL_EC_TSC_TKCR1_TK16S TSC 16-bit Counter Clock Selection
  * @{
  */
#define LL_TSC_TK16S_DIV16                       TSC_TKCR1_TK16S_16
#define LL_TSC_TK16S_DIV32                       TSC_TKCR1_TK16S_32
#define LL_TSC_TK16S_DIV64                       TSC_TKCR1_TK16S_64
#define LL_TSC_TK16S_DIV128                      TSC_TKCR1_TK16S_128
/**
  * @}
  */
  
/** @defgroup RCC_LL_EC_TSC_TKCR1_ASMP TSC Automatic Scan Mode Period
  * @{
  */
#define LL_TSC_ASMP_DIV2                       TSC_TKCR1_ASMP_2
#define LL_TSC_ASMP_DIV4                       TSC_TKCR1_ASMP_4
#define LL_TSC_ASMP_DIV8                       TSC_TKCR1_ASMP_8
#define LL_TSC_ASMP_DIV16                      TSC_TKCR1_ASMP_16
/**
  * @}
  */
  
/** @defgroup RCC_LL_EC_TSC_TKCR1_ASMTO TSC Automatic Scan Mode Overflow Time
  * @{
  */
#define LL_TSC_ASMTO_2_13                       TSC_TKCR1_ASMTO_000
#define LL_TSC_ASMTO_2_14                       TSC_TKCR1_ASMTO_001
#define LL_TSC_ASMTO_2_15                       TSC_TKCR1_ASMTO_010
#define LL_TSC_ASMTO_2_16                       TSC_TKCR1_ASMTO_011
#define LL_TSC_ASMTO_2_17                       TSC_TKCR1_ASMTO_100
#define LL_TSC_ASMTO_2_18                       TSC_TKCR1_ASMTO_101
/**
  * @}
  */
  
/** @defgroup RCC_LL_EC_TSC_TKCR1_ACTH TSC Automatic scan mode comparison threshold
  * @{
  */
#define LL_TSC_ACTH_DIS                       0
#define LL_TSC_ACTH_EN                        TSC_TKCR1_ACTH
/**
  * @}
  */
  
/** @defgroup RCC_LL_EC_TSC_TKCR1_TKCLKSEL TSC Touch clock source selection
  * @{
  */
#define LL_TSC_CLKSEL_HCLK                  0
#define LL_TSC_CLKSEL_LSI                   TSC_TKCR1_TKCLKSEL
/**
  * @}
  */
  
/** @defgroup RCC_LL_EC_TSC_TKCR2_SOF TSC Refer to oscillator frequency hopping selection
  * @{
  */
#define LL_TSC_SOF_1_429MHZ                       TSC_TKCR2_SOF_1_429
#define LL_TSC_SOF_1_412MHZ                       TSC_TKCR2_SOF_1_412
#define LL_TSC_SOF_1_395MHZ                       TSC_TKCR2_SOF_1_395
#define LL_TSC_SOF_1_378MHZ                       TSC_TKCR2_SOF_1_378
#define LL_TSC_SOF_1_362MHZ                       TSC_TKCR2_SOF_1_362
#define LL_TSC_SOF_1_346MHZ                       TSC_TKCR2_SOF_1_346
#define LL_TSC_SOF_1_333MHZ                       TSC_TKCR2_SOF_1_333
/**
  * @}
  */
  
/** @defgroup RCC_LL_EC_TSC_TKCR2_SOFC TSC C/F oscillator frequency hopping function selection
  * @{
  */
#define LL_TSC_SOFC_SOFT                       0
#define LL_TSC_SOFC_HARDWARE                   TSC_TKCR2_SOFC
/**
  * @}
  */

/** @defgroup RCC_LL_EC_TSC_TKCR2_ROEN_KOEN TSC Refer to oscillator controls
  * @{
  */
#define LL_TSC_ROKO_00                        0
#define LL_TSC_ROKO_01                        TSC_TKCR2_KOEN
#define LL_TSC_ROKO_10                        TSC_TKCR2_ROEN
#define LL_TSC_ROKO_11                        (TSC_TKCR2_ROEN | TSC_TKCR2_KOEN)
/**
  * @}
  */
  
/** @defgroup RCC_LL_EC_TSC_TKCR2_TSS TSC Touch module slot clock source selection
  * @{
  */
#define LL_TSC_TSS_REF_OSC                     TSC_TKCR2_TSS_00
#define LL_TSC_TSS_DIV32                       TSC_TKCR2_TSS_01
#define LL_TSC_TSS_DIV64                       TSC_TKCR2_TSS_10
#define LL_TSC_TSS_DIV128                      TSC_TKCR2_TSS_11
/**
  * @}
  */
  
/** @defgroup RCC_LL_EC_TSC_TKCR2_FEN TSC Filter enabled
  * @{
  */
#define LL_TSC_FEN_DIS                       0
#define LL_TSC_FEN_EN                        TSC_TKCR2_FEN
/**
  * @}
  */
  
/** @defgroup RCC_LL_EC_TSC_KEY_ID TSC KEY ID
  * @{
  */
#define  LL_TSC_KEY_0     (uint32_t)(1<<0 )  // K0   PF9
#define  LL_TSC_KEY_1     (uint32_t)(1<<13)  // K1   PA8
#define  LL_TSC_KEY_2     (uint32_t)(1<<14)  // K2   PA9
#define  LL_TSC_KEY_3     (uint32_t)(1<<15)  // K3   PA10
#define  LL_TSC_KEY_4     (uint32_t)(1<<16)  // K4   PA11
#define  LL_TSC_KEY_5     (uint32_t)(1<<17)  // K5   PA12
#define  LL_TSC_KEY_6     (uint32_t)(1<<18)  // K6   PA15
#define  LL_TSC_KEY_7     (uint32_t)(1<<19)  // K7   PB3
#define  LL_TSC_KEY_8     (uint32_t)(1<<20)  // K8   PB4
#define  LL_TSC_KEY_9     (uint32_t)(1<<21)  // K9   PB5
#define  LL_TSC_KEY_10    (uint32_t)(1<<22)  // K10  PB6
#define  LL_TSC_KEY_11    (uint32_t)(1<<23)  // K11  PB7
/**
  * @}
  */

/** @defgroup RCC_LL_EC_TSC_UPPER_THRESHOLD TSC UPPER THRESHOLD
  * @{
  */
#define  TSC_UPPER_THRESHOLD                   ((uint16_t)0x0001)         
#define  TSC_LOWER_THRESHOLD                   ((uint16_t)0x0000)  
/**
  * @}
  */


/* Exported macro ------------------------------------------------------------*/
/** @defgroup TSC_LL_Exported_Macros TSC Exported Macros
  * @{
  */

/** @defgroup TSC_LL_EM_WRITE_READ Common Write and read registers Macros
  * @{
  */

/**
  * @brief  Write a value in TSC register
  * @param  __REG__ Register to be written
  * @param  __VALUE__ Value to be written in the register
  * @retval None
  */
#define LL_TSC_WriteReg(__REG__, __VALUE__) WRITE_REG(TSC->__REG__, (__VALUE__))

/**
  * @brief  Read a value in TSC register
  * @param  __REG__ Register to be read
  * @retval Register value
  */
#define LL_TSC_ReadReg(__REG__) READ_REG(TSC->__REG__)
/**
  * @}
  */

/**
  * @}
  */


/* Exported functions --------------------------------------------------------*/
/** @defgroup TSC_LL_Exported_Functions TSC Exported Functions
  * @{
  */

/** @defgroup TSC_LL_EF_Configuration Configuration
  * @{
  */
  
/**
  * @brief  Enable Touch Detection Control
  * @rmtoll TKCR1          TKST        LL_TSC_EnableStart
  * @retval None
  */
__STATIC_INLINE void LL_TSC_EnableStart(void)
{
  SET_BIT(TSC->TKCR1, TSC_TKCR1_TKST);
}

/**
  * @brief  Disable Touch Detection Control
  * @rmtoll TKCR1          TKST        LL_TSC_DisableStart
  * @retval None
  */
__STATIC_INLINE void LL_TSC_DisableStart(void)
{
  CLEAR_BIT(TSC->TKCR1, TSC_TKCR1_TKST);
}

/**
  * @brief  Indicate Touch Detection Control
  * @rmtoll TKCR1          TKST        LL_TSC_IsEnabledStart
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_TSC_IsEnabledStart(void)
{
  return ((READ_BIT(TSC->TKCR1, TSC_TKCR1_TKST) == (TSC_TKCR1_TKST)) ? 1UL : 0UL);
}

/**
  * @brief  Set TSC Scan Mode Selection
  * @rmtoll TKCR1        TKMOD[1:0]     LL_TSC_SetScanMode
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_TSC_SCAN_MODE_AUTO    
  *         @arg @ref LL_TSC_SCAN_MODE_MANUAL   
  *         @arg @ref LL_TSC_SCAN_MODE_AUTO_CYCLE  
  * @retval None
  */
__STATIC_INLINE void LL_TSC_SetScanMode(uint32_t Value)
{
  MODIFY_REG(TSC->TKCR1, TSC_TKCR1_TKMOD, Value);
}

/**
  * @brief  Get TSC Scan Mode Selection
  * @rmtoll TKCR1        TKMOD[1:0]     LL_TSC_GetScanMode
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_TSC_SCAN_MODE_AUTO    
  *         @arg @ref LL_TSC_SCAN_MODE_MANUAL   
  *         @arg @ref LL_TSC_SCAN_MODE_AUTO_CYCLE  
  */
__STATIC_INLINE uint32_t LL_TSC_GetScanMode(void)
{
  return (uint32_t)READ_BIT(TSC->TKCR1, TSC_TKCR1_TKMOD);
}

/**
  * @brief  Set TSC Reference Oscillator Frequency
  * @rmtoll TKCR1        TKFS[1:0]     LL_TSC_SetRefOSCFreq
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_TSC_FS_3MHZ    
  *         @arg @ref LL_TSC_FS_7MHZ   
  *         @arg @ref LL_TSC_FS_11MHZ  
  * @retval None
  */
__STATIC_INLINE void LL_TSC_SetRefOSCFreq(uint32_t Value)
{
  MODIFY_REG(TSC->TKCR1, TSC_TKCR1_TKFS, Value);
}

/**
  * @brief  Get TSC Reference Oscillator Frequency
  * @rmtoll TKCR1        TKFS[1:0]     LL_TSC_GetRefOSCFreq
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_TSC_FS_3MHZ    
  *         @arg @ref LL_TSC_FS_7MHZ   
  *         @arg @ref LL_TSC_FS_11MHZ  
  */
__STATIC_INLINE uint32_t LL_TSC_GetRefOSCFreq(void)
{
  return (uint32_t)READ_BIT(TSC->TKCR1, TSC_TKCR1_TKFS);
}

/**
  * @brief  Set TSC 16-bit Counter Clock Selection
  * @rmtoll TKCR1        TK16S[1:0]     LL_TSC_SetT16Src
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_TSC_TK16S_DIV16    
  *         @arg @ref LL_TSC_TK16S_DIV32   
  *         @arg @ref LL_TSC_TK16S_DIV64  
  *         @arg @ref LL_TSC_TK16S_DIV128
  * @retval None
  */
__STATIC_INLINE void LL_TSC_SetT16Src(uint32_t Value)
{
  MODIFY_REG(TSC->TKCR1, TSC_TKCR1_TK16S, Value);
}

/**
  * @brief  Get TSC 16-bit Counter Clock Selection
  * @rmtoll TKCR1        TK16S[1:0]     LL_TSC_GetT16Src
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_TSC_TK16S_DIV16    
  *         @arg @ref LL_TSC_TK16S_DIV32   
  *         @arg @ref LL_TSC_TK16S_DIV64  
  *         @arg @ref LL_TSC_TK16S_DIV128
  */
__STATIC_INLINE uint32_t LL_TSC_GetT16Src(void)
{
  return (uint32_t)READ_BIT(TSC->TKCR1, TSC_TKCR1_TK16S);
}

/**
  * @brief  Set TSC Automatic Scan Mode Period
  * @rmtoll TKCR1        ASMP[1:0]     LL_TSC_SetAutoScanModeTimeDiv
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_TSC_ASMP_DIV2    
  *         @arg @ref LL_TSC_ASMP_DIV4   
  *         @arg @ref LL_TSC_ASMP_DIV8  
  *         @arg @ref LL_TSC_ASMP_DIV16
  * @retval None
  */
__STATIC_INLINE void LL_TSC_SetAutoScanModeTimeDiv(uint32_t Value)
{
  MODIFY_REG(TSC->TKCR1, TSC_TKCR1_ASMP, Value);
}

/**
  * @brief  Get TSC Automatic Scan Mode Period
  * @rmtoll TKCR1        ASMP[1:0]     LL_TSC_GetAutoScanModeTimeDiv
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_TSC_ASMP_DIV2    
  *         @arg @ref LL_TSC_ASMP_DIV4   
  *         @arg @ref LL_TSC_ASMP_DIV8  
  *         @arg @ref LL_TSC_ASMP_DIV16
  */
__STATIC_INLINE uint32_t LL_TSC_GetAutoScanModeTimeDiv(void)
{
  return (uint32_t)READ_BIT(TSC->TKCR1, TSC_TKCR1_ASMP);
}

/**
  * @brief  Set TSC Automatic Scan Mode Overflow Time
  * @rmtoll TKCR1        ASMTO[2:0]     LL_TSC_SetAutoScanModeTime
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_TSC_ASMTO_2_13    
  *         @arg @ref LL_TSC_ASMTO_2_14   
  *         @arg @ref LL_TSC_ASMTO_2_15  
  *         @arg @ref LL_TSC_ASMTO_2_16
  *         @arg @ref LL_TSC_ASMTO_2_17  
  *         @arg @ref LL_TSC_ASMTO_2_18
  * @retval None
  */
__STATIC_INLINE void LL_TSC_SetAutoScanModeTime(uint32_t Value)
{
  MODIFY_REG(TSC->TKCR1, TSC_TKCR1_ASMTO, Value);
}

/**
  * @brief  Get TSC Automatic Scan Mode Overflow Time
  * @rmtoll TKCR1        ASMTO[2:0]     LL_TSC_GetAutoScanModeTime
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_TSC_ASMTO_2_13    
  *         @arg @ref LL_TSC_ASMTO_2_14   
  *         @arg @ref LL_TSC_ASMTO_2_15  
  *         @arg @ref LL_TSC_ASMTO_2_16
  *         @arg @ref LL_TSC_ASMTO_2_17  
  *         @arg @ref LL_TSC_ASMTO_2_18
  */
__STATIC_INLINE uint32_t LL_TSC_GetAutoScanModeTime(void)
{
  return (uint32_t)READ_BIT(TSC->TKCR1, TSC_TKCR1_ASMTO);
}

/**
  * @brief  Set TSC Automatic scan mode comparison threshold
  * @rmtoll TKCR1        ACTH     LL_TSC_SetAutoCompareThresholdCmd
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_TSC_ACTH_DIS    
  *         @arg @ref LL_TSC_ACTH_EN   
  * @retval None
  */
__STATIC_INLINE void LL_TSC_SetAutoCompareThresholdCmd(uint32_t Value)
{
  MODIFY_REG(TSC->TKCR1, TSC_TKCR1_ACTH, Value);
}

/**
  * @brief  Get TSC Automatic scan mode comparison threshold
  * @rmtoll TKCR1        ACTH     LL_TSC_GetAutoCompareThresholdCmd
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_TSC_ACTH_DIS    
  *         @arg @ref LL_TSC_ACTH_EN   
  */
__STATIC_INLINE uint32_t LL_TSC_GetAutoCompareThresholdCmd(void)
{
  return (uint32_t)READ_BIT(TSC->TKCR1, TSC_TKCR1_ACTH);
}

/**
  * @brief  Set TSC Touch clock source selection
  * @rmtoll TKCR1        TKCLKSEL     LL_TSC_SetClkSel
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_TSC_CLKSEL_HCLK    
  *         @arg @ref LL_TSC_CLKSEL_LSI   
  * @retval None
  */
__STATIC_INLINE void LL_TSC_SetClkSel(uint32_t Value)
{
  MODIFY_REG(TSC->TKCR1, TSC_TKCR1_TKCLKSEL, Value);
}

/**
  * @brief  Get TSC Touch clock source selection
  * @rmtoll TKCR1        TKCLKSEL     LL_TSC_GetClkSel
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_TSC_CLKSEL_HCLK    
  *         @arg @ref LL_TSC_CLKSEL_LSI   
  */
__STATIC_INLINE uint32_t LL_TSC_GetClkSel(void)
{
  return (uint32_t)READ_BIT(TSC->TKCR1, TSC_TKCR1_TKCLKSEL);
}

/**
  * @brief  Set TSC Refer to oscillator frequency hopping selection
  * @rmtoll TKCR2        SOF[2:0]     LL_TSC_SetOSCHopFreq
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_TSC_SOF_3_215MHZ    
  *         @arg @ref LL_TSC_SOF_3_190MHZ   
  *         @arg @ref LL_TSC_SOF_3_168MHZ  
  *         @arg @ref LL_TSC_SOF_3_144MHZ    
  *         @arg @ref LL_TSC_SOF_3_122MHZ   
  *         @arg @ref LL_TSC_SOF_3_100MHZ  
  *         @arg @ref LL_TSC_SOF_3_082MHZ   
  *         @arg @ref LL_TSC_SOF_3_060MHZ  
  * @retval None
  */
__STATIC_INLINE void LL_TSC_SetOSCHopFreq(uint32_t Value)
{
  MODIFY_REG(TSC->TKCR2, TSC_TKCR2_SOF, Value);
}

/**
  * @brief  Get TSC Refer to oscillator frequency hopping selection
  * @rmtoll TKCR2        SOF[2:0]     LL_TSC_GetOSCHopFreq
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_TSC_SOF_3_215MHZ    
  *         @arg @ref LL_TSC_SOF_3_190MHZ   
  *         @arg @ref LL_TSC_SOF_3_168MHZ  
  *         @arg @ref LL_TSC_SOF_3_144MHZ    
  *         @arg @ref LL_TSC_SOF_3_122MHZ   
  *         @arg @ref LL_TSC_SOF_3_100MHZ  
  *         @arg @ref LL_TSC_SOF_3_082MHZ   
  *         @arg @ref LL_TSC_SOF_3_060MHZ  
  */
__STATIC_INLINE uint32_t LL_TSC_GetOSCHopFreq(void)
{
  return (uint32_t)READ_BIT(TSC->TKCR2, TSC_TKCR2_SOF);
}

/**
  * @brief  Set TSC C/F oscillator frequency hopping function selection
  * @rmtoll TKCR2        SOFC     LL_TSC_SetOSCHopSel
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_TSC_SOFC_SOFT    
  *         @arg @ref LL_TSC_SOFC_HARDWARE   
  * @retval None
  */
__STATIC_INLINE void LL_TSC_SetOSCHopSel(uint32_t Value)
{
  MODIFY_REG(TSC->TKCR2, TSC_TKCR2_SOFC, Value);
}

/**
  * @brief  Get TSC C/F oscillator frequency hopping function selection
  * @rmtoll TKCR2        SOFC     LL_TSC_GetOSCHopSel
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_TSC_SOFC_SOFT    
  *         @arg @ref LL_TSC_SOFC_HARDWARE   
  */
__STATIC_INLINE uint32_t LL_TSC_GetOSCHopSel(void)
{
  return (uint32_t)READ_BIT(TSC->TKCR2, TSC_TKCR2_SOFC);
}

/**
  * @brief  Set TSC Refer to oscillator controls
  * @rmtoll TKCR2        (ROEN | KOEN)     LL_TSC_SetROKO
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_TSC_ROKO_00    
  *         @arg @ref LL_TSC_ROKO_01  
  *         @arg @ref LL_TSC_ROKO_10    
  *         @arg @ref LL_TSC_ROKO_11  
  * @retval None
  */
__STATIC_INLINE void LL_TSC_SetROKO(uint32_t Value)
{
  MODIFY_REG(TSC->TKCR2, (TSC_TKCR2_ROEN | TSC_TKCR2_KOEN), Value);
}

/**
  * @brief  Get TSC Refer to oscillator controls
  * @rmtoll TKCR2        (ROEN | KOEN)     LL_TSC_GetROKO
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_TSC_ROKO_00    
  *         @arg @ref LL_TSC_ROKO_01  
  *         @arg @ref LL_TSC_ROKO_10    
  *         @arg @ref LL_TSC_ROKO_11  
  */
__STATIC_INLINE uint32_t LL_TSC_GetROKO(void)
{
  return (uint32_t)READ_BIT(TSC->TKCR2, (TSC_TKCR2_ROEN | TSC_TKCR2_KOEN));
}

/**
  * @brief  Set TSC Touch module slot clock source selection
  * @rmtoll TKCR2        TSS[1:0]     LL_TSC_SetTimeSlotSrc
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_TSC_TSS_REF_OSC 
  *         @arg @ref LL_TSC_TSS_DIV32    
  *         @arg @ref LL_TSC_TSS_DIV64   
  *         @arg @ref LL_TSC_TSS_DIV128  
  * @retval None
  */
__STATIC_INLINE void LL_TSC_SetTimeSlotSrc(uint32_t Value)
{
  MODIFY_REG(TSC->TKCR2, TSC_TKCR2_TSS, Value);
}

/**
  * @brief  Get TSC Touch module slot clock source selection
  * @rmtoll TKCR2        TSS[1:0]     LL_TSC_GetTimeSlotSrc
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_TSC_TSS_REF_OSC 
  *         @arg @ref LL_TSC_TSS_DIV32    
  *         @arg @ref LL_TSC_TSS_DIV64   
  *         @arg @ref LL_TSC_TSS_DIV128  
  */
__STATIC_INLINE uint32_t LL_TSC_GetTimeSlotSrc(void)
{
  return (uint32_t)READ_BIT(TSC->TKCR2, TSC_TKCR2_TSS);
}

/**
  * @brief  Set TSC Filter enabled
  * @rmtoll TKCR2        FEN     LL_TSC_SetFilter
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_TSC_FEN_DIS    
  *         @arg @ref LL_TSC_FEN_EN   
  * @retval None
  */
__STATIC_INLINE void LL_TSC_SetFilter(uint32_t Value)
{
  MODIFY_REG(TSC->TKCR2, TSC_TKCR2_FEN, Value);
}

/**
  * @brief  Get TSC Filter enabled
  * @rmtoll TKCR2        FEN     LL_TSC_GetFilter
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_TSC_FEN_DIS    
  *         @arg @ref LL_TSC_FEN_EN   
  */
__STATIC_INLINE uint32_t LL_TSC_GetFilter(void)
{
  return (uint32_t)READ_BIT(TSC->TKCR2, TSC_TKCR2_FEN);
}

/**
  * @brief  Get TSC Touch function 16-bit count value
  * @retval Returned value can be 0x0~0xFFFF
  */
__STATIC_INLINE uint32_t LL_TSC_GetT16Count(void)
{
  return (uint32_t)READ_BIT(TSC->TKCNTR, TSC_TKCNTR_TK16D);
}

/**
  * @brief  Set TSC Touch The slot counter is preloaded
  * @rmtoll TKTSCRR        TKTMR[7:0]     LL_TSC_SetTimeSlotCount
  * @param  Value This parameter can be 0x0~0xFF 
  * @retval None
  */
__STATIC_INLINE void LL_TSC_SetTimeSlotCount(uint32_t Value)
{
  MODIFY_REG(TSC->TKTSCRR, TSC_TKTSCRR_TKTMR, Value);
}

/**
  * @brief  Get TSC Touch The slot counter is preloaded
  * @rmtoll TKTSCRR        TKTMR[7:0]     LL_TSC_GetTimeSlotCount
  * @retval Returned value can be 0x0~0xFF 
  */
__STATIC_INLINE uint32_t LL_TSC_GetTimeSlotCount(void)
{
  return (uint32_t)READ_BIT(TSC->TKTSCRR, TSC_TKTSCRR_TKTMR);
}

/**
  * @brief  Enable Touch threshold matches interrupts
  * @rmtoll TKIER          TKTHE          LL_TSC_EnableIT_THE
  * @retval None
  */
__STATIC_INLINE void LL_TSC_EnableIT_THE(void)
{
  SET_BIT(TSC->TKIER, TSC_TKIER_TKTHE);
}

/**
  * @brief  Disable Touch threshold matches interrupts
  * @rmtoll TKIER          TKTHE          LL_TSC_DisableIT_THE
  * @retval None
  */
__STATIC_INLINE void LL_TSC_DisableIT_THE(void)
{
  CLEAR_BIT(TSC->TKIER, TSC_TKIER_TKTHE);
}

/**
  * @brief  Check if Touch threshold matches interrupts is enabled or disabled.
  * @rmtoll TKIER          TKTHE          LL_TSC_IsEnabledIT_THE
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_TSC_IsEnabledIT_THE(void)
{
  return ((READ_BIT(TSC->TKIER, TSC_TKIER_TKTHE) == (TSC_TKIER_TKTHE)) ? 1UL : 0UL);
}

/**
  * @brief  Enable 8-bit slot counter overflow interrupt
  * @rmtoll TKIER          TKRCOVE          LL_TSC_EnableIT_RCOVE
  * @retval None
  */
__STATIC_INLINE void LL_TSC_EnableIT_RCOVE(void)
{
  SET_BIT(TSC->TKIER, TSC_TKIER_TKRCOVE);
}

/**
  * @brief  Disable 8-bit slot counter overflow interrupt
  * @rmtoll TKIER          TKRCOVE          LL_TSC_DisableIT_RCOVE
  * @retval None
  */
__STATIC_INLINE void LL_TSC_DisableIT_RCOVE(void)
{
  CLEAR_BIT(TSC->TKIER, TSC_TKIER_TKRCOVE);
}

/**
  * @brief  Check if 8-bit slot counter overflow interrupt is enabled or disabled.
  * @rmtoll TKIER          TKRCOVE          LL_TSC_IsEnabledIT_RCOVE
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_TSC_IsEnabledIT_RCOVE(void)
{
  return ((READ_BIT(TSC->TKIER, TSC_TKIER_TKRCOVE) == (TSC_TKIER_TKRCOVE)) ? 1UL : 0UL);
}

/**
  * @brief  Enable Touch thresholds match interrupt wakes
  * @rmtoll TKIER          TKTHWUEN          LL_TSC_EnableIT_THWUEN
  * @retval None
  */
__STATIC_INLINE void LL_TSC_EnableIT_THWUEN(void)
{
  SET_BIT(TSC->TKIER, TSC_TKIER_TKTHWUEN);
}

/**
  * @brief  Disable Touch thresholds match interrupt wakes
  * @rmtoll TKIER          TKTHWUEN          LL_TSC_DisableIT_THWUEN
  * @retval None
  */
__STATIC_INLINE void LL_TSC_DisableIT_THWUEN(void)
{
  CLEAR_BIT(TSC->TKIER, TSC_TKIER_TKTHWUEN);
}

/**
  * @brief  Check if Touch thresholds match interrupt wakes is enabled or disabled.
  * @rmtoll TKIER          TKTHWUEN          LL_TSC_IsEnabledIT_THWUEN
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_TSC_IsEnabledIT_THWUEN(void)
{
  return ((READ_BIT(TSC->TKIER, TSC_TKIER_TKTHWUEN) == (TSC_TKIER_TKTHWUEN)) ? 1UL : 0UL);
}

/**
  * @brief  Enable The slot counter overflow interrupts the wake-up
  * @rmtoll TKIER          TKRCOVWUEN          LL_TSC_EnableIT_RCOVWUEN
  * @retval None
  */
__STATIC_INLINE void LL_TSC_EnableIT_RCOVWUEN(void)
{
  SET_BIT(TSC->TKIER, TSC_TKIER_TKRCOVWUEN);
}

/**
  * @brief  Disable The slot counter overflow interrupts the wake-up
  * @rmtoll TKIER          TKRCOVWUEN          LL_TSC_DisableIT_RCOVWUEN
  * @retval None
  */
__STATIC_INLINE void LL_TSC_DisableIT_RCOVWUEN(void)
{
  CLEAR_BIT(TSC->TKIER, TSC_TKIER_TKRCOVWUEN);
}

/**
  * @brief  Check if The slot counter overflow interrupts the wake-up is enabled or disabled.
  * @rmtoll TKIER          TKRCOVWUEN          LL_TSC_IsEnabledIT_RCOVWUEN
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_TSC_IsEnabledIT_RCOVWUEN(void)
{
  return ((READ_BIT(TSC->TKIER, TSC_TKIER_TKRCOVWUEN) == (TSC_TKIER_TKRCOVWUEN)) ? 1UL : 0UL);
}

/**
  * @brief  Check if flag TKTHF Value Update is set or not
  * @rmtoll TKSR1           TKTHF           LL_TSC_IsActiveFlag_THF
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_TSC_IsActiveFlag_THF(void)
{
  return ((READ_BIT(TSC->TKSR1, TSC_TKSR1_TKTHF) == (TSC_TKSR1_TKTHF)) ? 1UL : 0UL);
}

/**
  * @brief  Clear TKTHF Flag
  * @rmtoll TKSR1          TKTHF            LL_TSC_ClearFlag_THF
  * @retval None
  */
__STATIC_INLINE void LL_TSC_ClearFlag_THF(void)
{
  SET_BIT(TSC->TKSR1, TSC_TKSR1_TKTHF);
}

/**
  * @brief  Check if flag TKRCOV Value Update is set or not
  * @rmtoll TKSR1           TKRCOV           LL_TSC_IsActiveFlag_RCOV
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_TSC_IsActiveFlag_RCOV(void)
{
  return ((READ_BIT(TSC->TKSR1, TSC_TKSR1_TKRCOV) == (TSC_TKSR1_TKRCOV)) ? 1UL : 0UL);
}

/**
  * @brief  Clear TKRCOV Flag
  * @rmtoll TKSR1          TKRCOV            LL_TSC_ClearFlag_RCOV
  * @retval None
  */
__STATIC_INLINE void LL_TSC_ClearFlag_RCOV(void)
{
  SET_BIT(TSC->TKSR1, TSC_TKSR1_TKRCOV);
}

/**
  * @brief  Check if flag TK16OV Value Update is set or not
  * @rmtoll TKSR1           TK16OV           LL_TSC_IsActiveFlag_TK16OV
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_TSC_IsActiveFlag_TK16OV(void)
{
  return ((READ_BIT(TSC->TKSR1, TSC_TKSR1_TK16OV) == (TSC_TKSR1_TK16OV)) ? 1UL : 0UL);
}

/**
  * @brief  Clear TK16OV Flag
  * @rmtoll TKSR1          TK16OV            LL_TSC_ClearFlag_TK16OV
  * @retval None
  */
__STATIC_INLINE void LL_TSC_ClearFlag_TK16OV(void)
{
  SET_BIT(TSC->TKSR1, TSC_TKSR1_TK16OV);
}

/**
  * @brief  Check if flag TKCFOV Value Update is set or not
  * @rmtoll TKSR1           TKCFOV           LL_TSC_IsActiveFlag_CFOV
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_TSC_IsActiveFlag_CFOV(void)
{
  return ((READ_BIT(TSC->TKSR1, TSC_TKSR1_TKCFOV) == (TSC_TKSR1_TKCFOV)) ? 1UL : 0UL);
}

/**
  * @brief  Clear TKCFOV Flag
  * @rmtoll TKSR1          TKCFOV            LL_TSC_ClearFlag_CFOV
  * @retval None
  */
__STATIC_INLINE void LL_TSC_ClearFlag_CFOV(void)
{
  SET_BIT(TSC->TKSR1, TSC_TKSR1_TKCFOV);
}

/**
  * @brief  Check if flag TKBUSY Value Update is set or not
  * @rmtoll TKSR1           TKBUSY           LL_TSC_IsActiveFlag_BUSY
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_TSC_IsActiveFlag_BUSY(void)
{
  return ((READ_BIT(TSC->TKSR1, TSC_TKSR1_TKBUSY) == (TSC_TKSR1_TKBUSY)) ? 1UL : 0UL);
}

/**
  * @brief  Check if flag HCKRDY Value Update is set or not
  * @rmtoll TKSR1           HCKRDY           LL_TSC_IsActiveFlag_HCKRDY
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_TSC_IsActiveFlag_HCKRDY(void)
{
  return ((READ_BIT(TSC->TKSR1, TSC_TKSR1_HCKRDY) == (TSC_TKSR1_HCKRDY)) ? 1UL : 0UL);
}

/**
  * @brief  Read Touch KEY upper / lower threshold comparison flag bits
  * @param  TSC_KEY This parameter can be a combination of the following values:
  *         @arg @ref LL_TSC_KEY_0 
  *         @arg @ref LL_TSC_KEY_1 
  *         @arg @ref LL_TSC_KEY_2 
  *         @arg @ref LL_TSC_KEY_3 
  *         @arg @ref LL_TSC_KEY_4 
  *         @arg @ref LL_TSC_KEY_5 
  *         @arg @ref LL_TSC_KEY_6 
  *         @arg @ref LL_TSC_KEY_7 
  *         @arg @ref LL_TSC_KEY_8 
  *         @arg @ref LL_TSC_KEY_9 
  *         @arg @ref LL_TSC_KEY_10
  *         @arg @ref LL_TSC_KEY_11
  *         @arg @ref LL_TSC_KEY_12
  *         @arg @ref LL_TSC_KEY_13
  *         @arg @ref LL_TSC_KEY_14
  *         @arg @ref LL_TSC_KEY_15
  *         @arg @ref LL_TSC_KEY_16
  *         @arg @ref LL_TSC_KEY_17
  *         @arg @ref LL_TSC_KEY_18
  *         @arg @ref LL_TSC_KEY_19
  *         @arg @ref LL_TSC_KEY_20
  *         @arg @ref LL_TSC_KEY_21
  *         @arg @ref LL_TSC_KEY_22
  *         @arg @ref LL_TSC_KEY_23
  * @note   
  * @retval @note This bit is set when the selected flag
  */
__STATIC_INLINE uint32_t LL_TSC_GetKeyFlag(uint32_t TSC_KEY)
{
  return (uint32_t)(READ_BIT(TSC->TKSR2, TSC_KEY));
}

/**
  * @brief  Clear Touch KEY upper / lower threshold comparison flag bits
  * @param  TSC_KEY This parameter can be a combination of the following values:
  *         @arg @ref LL_TSC_KEY_0 
  *         @arg @ref LL_TSC_KEY_1 
  *         @arg @ref LL_TSC_KEY_2 
  *         @arg @ref LL_TSC_KEY_3 
  *         @arg @ref LL_TSC_KEY_4 
  *         @arg @ref LL_TSC_KEY_5 
  *         @arg @ref LL_TSC_KEY_6 
  *         @arg @ref LL_TSC_KEY_7 
  *         @arg @ref LL_TSC_KEY_8 
  *         @arg @ref LL_TSC_KEY_9 
  *         @arg @ref LL_TSC_KEY_10
  *         @arg @ref LL_TSC_KEY_11
  *         @arg @ref LL_TSC_KEY_12
  *         @arg @ref LL_TSC_KEY_13
  *         @arg @ref LL_TSC_KEY_14
  *         @arg @ref LL_TSC_KEY_15
  *         @arg @ref LL_TSC_KEY_16
  *         @arg @ref LL_TSC_KEY_17
  *         @arg @ref LL_TSC_KEY_18
  *         @arg @ref LL_TSC_KEY_19
  *         @arg @ref LL_TSC_KEY_20
  *         @arg @ref LL_TSC_KEY_21
  *         @arg @ref LL_TSC_KEY_22
  *         @arg @ref LL_TSC_KEY_23
  * @retval None
  */
__STATIC_INLINE void LL_TSC_ClearKeyFlag(uint32_t TSC_KEY)
{
  MODIFY_REG(TSC->TKSR2, ~TSC_KEY, TSC_KEY);
}

/**
  * @brief  Set Touch KEY enable
  * @param  TSC_KEY This parameter can be a combination of the following values:
  *         @arg @ref LL_TSC_KEY_0 
  *         @arg @ref LL_TSC_KEY_1 
  *         @arg @ref LL_TSC_KEY_2 
  *         @arg @ref LL_TSC_KEY_3 
  *         @arg @ref LL_TSC_KEY_4 
  *         @arg @ref LL_TSC_KEY_5 
  *         @arg @ref LL_TSC_KEY_6 
  *         @arg @ref LL_TSC_KEY_7 
  *         @arg @ref LL_TSC_KEY_8 
  *         @arg @ref LL_TSC_KEY_9 
  *         @arg @ref LL_TSC_KEY_10
  *         @arg @ref LL_TSC_KEY_11
  *         @arg @ref LL_TSC_KEY_12
  *         @arg @ref LL_TSC_KEY_13
  *         @arg @ref LL_TSC_KEY_14
  *         @arg @ref LL_TSC_KEY_15
  *         @arg @ref LL_TSC_KEY_16
  *         @arg @ref LL_TSC_KEY_17
  *         @arg @ref LL_TSC_KEY_18
  *         @arg @ref LL_TSC_KEY_19
  *         @arg @ref LL_TSC_KEY_20
  *         @arg @ref LL_TSC_KEY_21
  *         @arg @ref LL_TSC_KEY_22
  *         @arg @ref LL_TSC_KEY_23
  * @note   Only up to 16 touches can be enabled at the same time
  * @retval None
  */
__STATIC_INLINE void LL_TSC_SetTouchKey(uint32_t TSC_KEY)
{
  MODIFY_REG(TSC->TKENCFGR, TSC_KEY, TSC_KEY);
}

/**
  * @brief  Get Touch KEY enable
  * @param  TSC_KEY This parameter can be a combination of the following values:
  *         @arg @ref LL_TSC_KEY_0 
  *         @arg @ref LL_TSC_KEY_1 
  *         @arg @ref LL_TSC_KEY_2 
  *         @arg @ref LL_TSC_KEY_3 
  *         @arg @ref LL_TSC_KEY_4 
  *         @arg @ref LL_TSC_KEY_5 
  *         @arg @ref LL_TSC_KEY_6 
  *         @arg @ref LL_TSC_KEY_7 
  *         @arg @ref LL_TSC_KEY_8 
  *         @arg @ref LL_TSC_KEY_9 
  *         @arg @ref LL_TSC_KEY_10
  *         @arg @ref LL_TSC_KEY_11
  *         @arg @ref LL_TSC_KEY_12
  *         @arg @ref LL_TSC_KEY_13
  *         @arg @ref LL_TSC_KEY_14
  *         @arg @ref LL_TSC_KEY_15
  *         @arg @ref LL_TSC_KEY_16
  *         @arg @ref LL_TSC_KEY_17
  *         @arg @ref LL_TSC_KEY_18
  *         @arg @ref LL_TSC_KEY_19
  *         @arg @ref LL_TSC_KEY_20
  *         @arg @ref LL_TSC_KEY_21
  *         @arg @ref LL_TSC_KEY_22
  *         @arg @ref LL_TSC_KEY_23
  * @note   Only up to 16 touches can be enabled at the same time
  * @retval @note This bit is set when the selected
  */
__STATIC_INLINE uint32_t LL_TSC_GetTouchKey(uint32_t TSC_KEY)
{
  return (uint32_t)(READ_BIT(TSC->TKENCFGR, TSC_KEY));
}

/**
  * @brief  Set Touch Key upper / lower threshold comparison selection bits
  * @param  TSC_KeysBit This parameter can be a combination of the following values:
  *         @arg @ref LL_TSC_KEY_0 
  *         @arg @ref LL_TSC_KEY_1 
  *         @arg @ref LL_TSC_KEY_2 
  *         @arg @ref LL_TSC_KEY_3 
  *         @arg @ref LL_TSC_KEY_4 
  *         @arg @ref LL_TSC_KEY_5 
  *         @arg @ref LL_TSC_KEY_6 
  *         @arg @ref LL_TSC_KEY_7 
  *         @arg @ref LL_TSC_KEY_8 
  *         @arg @ref LL_TSC_KEY_9 
  *         @arg @ref LL_TSC_KEY_10
  *         @arg @ref LL_TSC_KEY_11
  *         @arg @ref LL_TSC_KEY_12
  *         @arg @ref LL_TSC_KEY_13
  *         @arg @ref LL_TSC_KEY_14
  *         @arg @ref LL_TSC_KEY_15
  *         @arg @ref LL_TSC_KEY_16
  *         @arg @ref LL_TSC_KEY_17
  *         @arg @ref LL_TSC_KEY_18
  *         @arg @ref LL_TSC_KEY_19
  *         @arg @ref LL_TSC_KEY_20
  *         @arg @ref LL_TSC_KEY_21
  *         @arg @ref LL_TSC_KEY_22
  *         @arg @ref LL_TSC_KEY_23
  * @param  ThresholdsValue: specifies upper or lower thresholds comparison selection.
  *         For the TSC peripheral this parameter can be one of the following values:
  *            @arg TSC_UPPER_THRESHOLD: Upper threshold comparison selection
  *            @arg TSC_LOWER_THRESHOLD: Lower threshold comparison selection
  * @retval None
  */
__STATIC_INLINE void LL_TSC_SetKeyThresholdConfig(uint32_t TSC_KeysBit, uint16_t ThresholdsValue)
{
  if(ThresholdsValue == TSC_UPPER_THRESHOLD)
  {  
    TSC->TKTHSCFGR |= TSC_KeysBit;
  }
  else
  {
    TSC->TKTHSCFGR &= (~TSC_KeysBit);
  }
}

/**
  * @brief  Set The touch keys refer to the oscillator capacitance value
  * @param  Value This parameter can be 0x0~0x1FF
  * @retval None
  */
__STATIC_INLINE void LL_TSC_SetRefCAP(uint32_t Value)
{
  WRITE_REG(TSC->TKROCPR, Value);
}

/**
  * @brief  Get The touch keys refer to the oscillator capacitance value
  * @param  NONE
  * @retval Value This parameter can be 0x0~0x1FF
  */
__STATIC_INLINE uint32_t LL_TSC_GetRefCAP(void)
{
  return (uint32_t)(READ_BIT(TSC->TKROCPR, TSC_TKROCPR_TKRO));
}

/**
  * @brief  Get The touch keys refer to the oscillator capacitance value
  * @param  NONE
  * @retval Value This parameter can be 0x0~0xFFFF
  */
__STATIC_INLINE uint32_t LL_TSC_GetCount(void)
{
  return (uint32_t)(READ_BIT(TSC->TKCFCNTR, TSC_TKCFCNTR_TK16D));
}

/**
  * @brief  Set Touch reference oscillator capacitor
  * @param  Value: Set Value
  * @param  ID: This parameter can be 0~15
  * @retval NONE
  */
__STATIC_INLINE void LL_TSC_SetKeyRefCAP(uint8_t ID, uint16_t Value)
{
  WRITE_REG(*(uint32_t *)((uint32_t)&(TSC->TKK0CPR)+ID*4), Value);
}

/**
  * @brief  Get Touch reference oscillator capacitor
  * @param  ID: This parameter can be 0~15
  * @retval reference oscillator capacitor
  */
__STATIC_INLINE uint32_t LL_TSC_GetKeyRefCAP(uint8_t ID)
{
  return *(uint32_t *)((uint32_t)&(TSC->TKK0CPR)+ID*4);
}

/**
  * @brief  Set Touch key threshold
  * @param  Value: Set Value
  * @param  ID: This parameter can be 0~15
  * @retval NONE
  */
__STATIC_INLINE void LL_TSC_SetKeyThreshold(uint8_t ID, uint16_t Value)
{
  WRITE_REG(*(uint32_t *)((uint32_t)&(TSC->TKK0THR)+ID*4), Value);
}

/**
  * @brief  Get Touch key threshold
  * @param  ID: This parameter can be 0~15
  * @retval Touch key threshold
  */
__STATIC_INLINE uint32_t LL_TSC_GetKeyThreshold(uint8_t ID)
{
  return *(uint32_t *)((uint32_t)&(TSC->TKK0THR)+ID*4);
}

/**
  * @brief  Get Touch corresponds to 16-bit C/F counter values
  * @param  ID: This parameter can be 0~15
  * @retval 16-bit C/F counter values
  */
__STATIC_INLINE uint32_t LL_TSC_GetKeyCount(uint8_t ID)
{
  return *(uint32_t *)((uint32_t)&(TSC->TKK0CNTR)+ID*4);
}

/**
  * @}
  */

#if defined(USE_FULL_LL_DRIVER)

#endif /* USE_FULL_LL_DRIVER */

/**
  * @}
  */

/**
  * @}
  */

#endif /* defined(TSC) */

/**
  * @}
  */
  
/**
  * @}
  */

#ifdef __cplusplus
}
#endif

#endif /* __YS32T031_LL_TSC_H */
