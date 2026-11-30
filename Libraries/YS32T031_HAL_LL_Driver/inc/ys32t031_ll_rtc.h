/**
  ******************************************************************************
  * @file    ys32t031_ll_rtc.h
  * @author  YS Application Team
  * @brief   Header file of RTC LL module.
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
#ifndef __YS32T031_LL_RTC_H
#define __YS32T031_LL_RTC_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "ys32t031.h"

/** @addtogroup YS32T031_LL_DRIVER
  * @{
  */

#if defined(RTC)

/** @defgroup RTC_LL RTC
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/

/* Private constants ---------------------------------------------------------*/

/* Private macros ------------------------------------------------------------*/

/* Exported types ------------------------------------------------------------*/
/* Exported constants --------------------------------------------------------*/
/** @defgroup RTC_LL_Exported_Constants RTC Exported Constants
  * @{
  */

/** @defgroup RCC_LL_EC_RTC_COSEL  Calibration output selection
  * @{
  */
#define LL_RTC_COSEL_256HZ             0x00                 /*!< Calibration output 256HZ */
#define LL_RTC_COSEL_1HZ               RTC_CR_COSEL         /*!< Calibration output 1HZ */
/**
  * @}
  */

/** @defgroup RCC_LL_EC_RTC_CALR_CALP  Configure CALP
  * @{
  */
#define LL_RTC_CALR_CALP_NONE          0x00                 /*!< NO ADD RTCCLK  */
#define LL_RTC_CALR_CALP_ADJ           RTC_CALR_CALP        /*!< ADD 1 RTCCLK(2^11)  */
/**
  * @}
  */

 /** @defgroup RCC_LL_EC_RTC_CALR_CALW8  Configure CALW8
  * @{
  */
#define LL_RTC_CALR_CALW8_NONE         0x00                 /*!< NONE calibration  */
#define LL_RTC_CALR_CALW8_ADJ          RTC_CALR_CALW8       /*!< Use an 8-second calibration cycle period  */
/**
  * @}
  */

/** @defgroup RCC_LL_EC_RTC_CALR_CALW16  Configure CALW16
  * @{
  */
#define LL_RTC_CALR_CALW16_NONE        0x00                 /*!< NONE calibration  */
#define LL_RTC_CALR_CALW16_ADJ         RTC_CALR_CALW16      /*!< Use an 16-second calibration cycle period  */
/**
  * @}
  */

/* Exported macro ------------------------------------------------------------*/
/** @defgroup RTC_LL_Exported_Macros RTC Exported Macros
  * @{
  */

/** @defgroup RTC_LL_EM_WRITE_READ Common Write and read registers Macros
  * @{
  */

/**
  * @brief  Write a value in RTC register
  * @param  __REG__ Register to be written
  * @param  __VALUE__ Value to be written in the register
  * @retval None
  */
#define LL_RTC_WriteReg(__REG__, __VALUE__) WRITE_REG(RTC->__REG__, (__VALUE__))

/**
  * @brief  Read a value in RTC register
  * @param  __REG__ Register to be read
  * @retval Register value
  */
#define LL_RTC_ReadReg(__REG__) READ_REG(RTC->__REG__)
/**
  * @}
  */

/**
  * @}
  */

/* Exported functions --------------------------------------------------------*/
/** @defgroup RTC_LL_Exported_Functions RTC Exported Functions
  * @{
  */

/** @defgroup RTC_LL_EF_Configuration Configuration
  * @{
  */
  
/**
  * @brief  Check if the RTC RECALPF Flag is set or not
  * @rmtoll ICSR          RECALPF            LL_RTC_IsActiveFlag_RECALPF
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_RTC_IsActiveFlag_RECALPF(void)
{
  return ((READ_BIT(RTC->ICSR, RTC_ICSR_RECALPF) == (RTC_ICSR_RECALPF)) ? 1UL : 0UL);
}

/**
  * @brief  Configure PREDIV_S[14:0]
  * @rmtoll PRER          PREDIV_S[14:0]      LL_RTC_SetPREDIV_S
  * @param  Value can be 0x00~0x3FFF
  * @retval None
  */
__STATIC_INLINE void LL_RTC_SetPREDIV_S(uint32_t Value)
{
  MODIFY_REG(RTC->PRER, RTC_PRER_PREDIV_S, Value);
}

/**
  * @brief  Return PREDIV_S[14:0]
  * @rmtoll PRER          PREDIV_S[14:0]      LL_RTC_GetPREDIV_S
  * @retval Returned Value can be 0x00~0x3FFF
  */
__STATIC_INLINE uint32_t LL_RTC_GetPREDIV_S(void)
{
  return (uint32_t)(READ_BIT(RTC->PRER, RTC_PRER_PREDIV_S));
}

/**
  * @brief  Configure PREDIV_A[6:0]
  * @rmtoll PRER          PREDIV_A[6:0]      LL_RTC_SetPREDIV_A
  * @param  Value can be 0x00~0x3F
  * @retval None
  */
__STATIC_INLINE void LL_RTC_SetPREDIV_A(uint32_t Value)
{
  MODIFY_REG(RTC->PRER, RTC_PRER_PREDIV_A, Value<<RTC_PRER_PREDIV_A_Pos);
}

/**
  * @brief  Return PREDIV_A[6:0]
  * @rmtoll PRER          PREDIV_A[6:0]      LL_RTC_GetPREDIV_A
  * @retval Returned Value can be 0x00~0x3F
  */
__STATIC_INLINE uint32_t LL_RTC_GetPREDIV_A(void)
{
  return (uint32_t)(READ_BIT(RTC->PRER, RTC_PRER_PREDIV_A)>>RTC_PRER_PREDIV_A_Pos);
}

/**
  * @brief  Enable COE
  * @note Calibration Output Enable
  * @rmtoll CR         COE         LL_RTC_EnableCOE
  * @retval None
  */
__STATIC_INLINE void LL_RTC_EnableCOE(void)
{
  SET_BIT(RTC->CR, RTC_CR_COE);
}

/**
  * @brief  Disable COE
  * @note Calibration output Disable
  * @rmtoll CR         COE         LL_RTC_DisableCOE
  * @retval None
  */
__STATIC_INLINE void LL_RTC_DisableCOE(void)
{
  CLEAR_BIT(RTC->CR, RTC_CR_COE);
}

/**
  * @brief  Check if COE has been enabled or not
  * @rmtoll CR         COE         LL_RTC_IsEnabledCOE
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_RTC_IsEnabledCOE(void)
{
  return (READ_BIT(RTC->CR, RTC_CR_COE) == (RTC_CR_COE));
}

/**
  * @brief  Configure Calibration output selection
  * @rmtoll CR      COSEL        LL_RTC_SetCOSEL
  * @param Sel This parameter can be one of the following values:
  *         @arg @ref LL_RTC_COSEL_256HZ
  *         @arg @ref LL_RTC_COSEL_1HZ
  *
  * @retval None
  */
__STATIC_INLINE void LL_RTC_SetCOSEL(uint32_t Sel)
{
  MODIFY_REG(RTC->CR, RTC_CR_COSEL, Sel);
}

/**
  * @brief  Get the Calibration output selection
  * @rmtoll CR      COSEL        LL_RTC_GetCOSEL
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_RTC_COSEL_256HZ
  *         @arg @ref LL_RTC_COSEL_1HZ
  *
  */
__STATIC_INLINE uint32_t LL_RTC_GetCOSEL(void)
{
  return (uint32_t)(READ_BIT(RTC->CR, RTC_CR_COSEL));
}

/**
  * @brief  Enable Second interrupt (SIE).
  * @rmtoll CR         SIE           LL_RTC_EnableIT_SIE
  * @retval None
  */
__STATIC_INLINE void LL_RTC_EnableIT_SIE(void)
{
  SET_BIT(RTC->CR, RTC_CR_SIE);
}

/**
  * @brief  Disable Second interrupt (SIE).
  * @rmtoll CR         SIE           LL_RTC_DisableIT_SIE
  * @retval None
  */
__STATIC_INLINE void LL_RTC_DisableIT_SIE(void)
{
  CLEAR_BIT(RTC->CR, RTC_CR_SIE);
}

/**
  * @brief  Indicates whether the Second interrupt (SIE) is enabled.
  * @rmtoll CR         SIE           LL_RTC_IsEnabledIT_SIE
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_RTC_IsEnabledIT_SIE(void)
{
  return ((READ_BIT(RTC->CR, RTC_CR_SIE) == (RTC_CR_SIE)) ? 1UL : 0UL);
}

/**
  * @brief  Enable RTC WPR
  * @retval None
  */
__STATIC_INLINE void LL_RTC_EnableWPR(void)
{
  LL_RTC_WriteReg(WPR, 0x00);
}

/**
  * @brief  Disable RTC WPR
  * @retval None
  */
__STATIC_INLINE void LL_RTC_DisableWPR(void)
{
  LL_RTC_WriteReg(WPR, 0xCA);
  LL_RTC_WriteReg(WPR, 0x53);
}

/**
  * @brief  Configure CALP
  * @rmtoll CALR          CALP      LL_RTC_SetCALP
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_RTC_CALR_CALP_NONE
  *         @arg @ref LL_RTC_CALR_CALP_ADJ
  * @retval None
  */
__STATIC_INLINE void LL_RTC_SetCALP(uint32_t Value)
{
  MODIFY_REG(RTC->CALR, RTC_CALR_CALP, Value);
}

/**
  * @brief  Return CALP
  * @rmtoll CALR          CALP      LL_RTC_GetCALP
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_RTC_CALR_CALP_NONE
  *         @arg @ref LL_RTC_CALR_CALP_ADJ
  */
__STATIC_INLINE uint32_t LL_RTC_GetCALP(void)
{
  return (uint32_t)(READ_BIT(RTC->CALR, RTC_CALR_CALP));
}

/**
  * @brief  Configure CALW8
  * @rmtoll CALR          CALW8      LL_RTC_SetCALW8
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_RTC_CALR_CALW8_NONE
  *         @arg @ref LL_RTC_CALR_CALW8_ADJ
  * @retval None
  */
__STATIC_INLINE void LL_RTC_SetCALW8(uint32_t Value)
{
  MODIFY_REG(RTC->CALR, RTC_CALR_CALW8, Value);
}

/**
  * @brief  Return CALW8
  * @rmtoll CALR          CALW8      LL_RTC_GetCALW8
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_RTC_CALR_CALW8_NONE
  *         @arg @ref LL_RTC_CALR_CALW8_ADJ
  */
__STATIC_INLINE uint32_t LL_RTC_GetCALW8(void)
{
  return (uint32_t)(READ_BIT(RTC->CALR, RTC_CALR_CALW8));
}

/**
  * @brief  Configure CALW16
  * @rmtoll CALR          CALW16      LL_RTC_SetCALW16
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_RTC_CALR_CALW16_NONE
  *         @arg @ref LL_RTC_CALR_CALW16_ADJ
  * @retval None
  */
__STATIC_INLINE void LL_RTC_SetCALW16(uint32_t Value)
{
  MODIFY_REG(RTC->CALR, RTC_CALR_CALW16, Value);
}

/**
  * @brief  Return CALW16
  * @rmtoll CALR          CALW16      LL_RTC_GetCALW16
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_RTC_CALR_CALW16_NONE
  *         @arg @ref LL_RTC_CALR_CALW16_ADJ
  */
__STATIC_INLINE uint32_t LL_RTC_GetCALW16(void)
{
  return (uint32_t)(READ_BIT(RTC->CALR, RTC_CALR_CALW16));
}

/**
  * @brief  Configure CALM
  * @rmtoll CALR          CALM      LL_RTC_SetCALM
  * @param  Value This parameter can be 0~511
  * @retval None
  */
__STATIC_INLINE void LL_RTC_SetCALM(uint32_t Value)
{
  MODIFY_REG(RTC->CALR, RTC_CALR_CALM, Value);
}

/**
  * @brief  Return CALM
  * @rmtoll CALR          CALM      LL_RTC_GetCALM
  * @retval Returned value can be be 0~511
  */
__STATIC_INLINE uint32_t LL_RTC_GetCALM(void)
{
  return (uint32_t)(READ_BIT(RTC->CALR, RTC_CALR_CALM));
}

/**
  * @brief  Check if the RTC SF Flag is set or not
  * @rmtoll SR          SF            LL_RTC_IsActiveFlag_SF
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_RTC_IsActiveFlag_SF(void)
{
  return ((READ_BIT(RTC->SR, RTC_SR_SF) == (RTC_SR_SF)) ? 1UL : 0UL);
}

/**
  * @brief  Clear RTC SF Flag
  * @rmtoll SCR          SF            LL_RTC_ClearFlag_SF
  * @retval None
  */
__STATIC_INLINE void LL_RTC_ClearFlag_SF(void)
{
  SET_BIT(RTC->SCR, RTC_SCR_SMF);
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

#endif /* defined(RTC) */

/**
  * @}
  */
  
/**
  * @}
  */

#ifdef __cplusplus
}
#endif

#endif /* __YS32T031_LL_RTC_H */
