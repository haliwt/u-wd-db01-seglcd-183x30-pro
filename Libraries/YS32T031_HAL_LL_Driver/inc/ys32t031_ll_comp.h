/**
  ******************************************************************************
  * @file    ys32t031_ll_comp.h
  * @author  YS Application Team
  * @brief   Header file of COMP LL module.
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
#ifndef __YS32T031_LL_COMP_H
#define __YS32T031_LL_COMP_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "ys32t031.h"

/** @addtogroup YS32T031_LL_DRIVER
  * @{
  */

#if defined(COMP1)

/** @defgroup COMP_LL COMP
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/

/* Private constants ---------------------------------------------------------*/

/* Private macros ------------------------------------------------------------*/

/* Exported types ------------------------------------------------------------*/
/* Exported constants --------------------------------------------------------*/
/** @defgroup COMP_LL_Exported_Constants COMP Exported Constants
  * @{
  */
  
/** @defgroup COMP_LL_EC_COMPX COMP1/2/3/4
  * @{
  */
#define LL_COMP1               COMP1                  
#define LL_COMP2               COMP2     
#define LL_COMP3               COMP3                  
#define LL_COMP4               COMP4  
/**
  * @}
  */
  
/** @defgroup COMP_LL_EC_CSR_PWRMODE COMP PWRMODE
  * @{
  */                  
#define LL_COMP_PWRMODE_HIGH                    0   
#define LL_COMP_PWRMODE_LOW                     (1<<COMP_CSR_PWRMODE_Pos) 
/**
  * @}
  */
  
/** @defgroup COMP_LL_EC_CSR_HYST COMP Hysteresis function control
  * @{
  */
#define LL_COMP_HYST_DIS                   0    
#define LL_COMP_HYST_EN                    COMP_CSR_HYST                    
/**
  * @}
  */
  
/** @defgroup COMP_LL_EC_CSR_POLARITY COMP polarity function control
  * @{
  */                 
#define LL_COMP_POLARITY_NONE              0     
#define LL_COMP_POLARITY_CPL               COMP_CSR_POLARITY 
/**
  * @}
  */
  
/** @defgroup COMP_LL_EC_CSR_WINMODE Output selection
  * @{
  */                 
#define LL_COMP_WINMODE_INPSEL             0     
#define LL_COMP_WINMODE_COMPX_INP          COMP_CSR_WINMODE 
/**
  * @}
  */
  
/** @defgroup COMP_LL_EC_CSR_INPSEL COMP1 Input Selection
  * @{
  */                 
#define LL_COMP1_INPSEL_PF4                0     
#define LL_COMP1_INPSEL_PB2                5  
#define LL_COMP1_INPSEL_PA3                7  
/**
  * @}
  */
  
/** @defgroup COMP_LL_EC_CSR_INPSEL COMP2 Input Selection
  * @{
  */                 
#define LL_COMP2_INPSEL_PF4                0     
#define LL_COMP2_INPSEL_PA3                5  
#define LL_COMP2_INPSEL_PA1                7  
/**
  * @}
  */
  
/** @defgroup COMP_LL_EC_CSR_INPSEL COMP3 Input Selection
  * @{
  */                 
#define LL_COMP3_INPSEL_PA1                0     
#define LL_COMP3_INPSEL_PB0                5  
#define LL_COMP3_INPSEL_PA5                7  
/**
  * @}
  */
  
/** @defgroup COMP_LL_EC_CSR_INPSEL COMP4 Input Selection
  * @{
  */                 
#define LL_COMP4_INPSEL_PA0                0     
#define LL_COMP4_INPSEL_PB3                5  
#define LL_COMP4_INPSEL_PA5                7  
/**
  * @}
  */
  
/** @defgroup COMP_LL_EC_CSR_INMSEL COMP1 INMSEL
  * @{
  */                 
#define LL_COMP1_INMSEL_1_4_VREFINT                0     
#define LL_COMP1_INMSEL_1_2_VREFINT                1  
#define LL_COMP1_INMSEL_3_4_VREFINT                2  
#define LL_COMP1_INMSEL_VREFINT                	   3  
#define LL_COMP1_INMSEL_PB7                        4  
#define LL_COMP1_INMSEL_PA0                        8 
#define LL_COMP1_INMSEL_PB3                        13 
#define LL_COMP1_INMSEL_PB1                        14 
/**
  * @}
  */
  
/** @defgroup COMP_LL_EC_CSR_INMSEL COMP2 INMSEL
  * @{
  */                 
#define LL_COMP2_INMSEL_1_4_VREFINT                0   
#define LL_COMP2_INMSEL_1_2_VREFINT                1 
#define LL_COMP2_INMSEL_3_4_VREFINT                2 
#define LL_COMP2_INMSEL_VREFINT                	   3  
#define LL_COMP2_INMSEL_PA4                        4  
#define LL_COMP2_INMSEL_PA2                        8 
#define LL_COMP2_INMSEL_PB7                        13 
#define LL_COMP2_INMSEL_PA5                        14 
/**
  * @}
  */
  
/** @defgroup COMP_LL_EC_CSR_INMSEL COMP3 INMSEL
  * @{
  */                 
#define LL_COMP3_INMSEL_1_4_VREFINT                0  
#define LL_COMP3_INMSEL_1_2_VREFINT                1
#define LL_COMP3_INMSEL_3_4_VREFINT                2  
#define LL_COMP3_INMSEL_VREFINT                	   3  
#define LL_COMP3_INMSEL_PB2                        4  
#define LL_COMP3_INMSEL_PA2                        8 
#define LL_COMP3_INMSEL_PB13                       13 
#define LL_COMP3_INMSEL_PB5                        14 
/**
  * @}
  */
  
/** @defgroup COMP_LL_EC_CSR_INMSEL COMP4 INMSEL
  * @{
  */                 
#define LL_COMP4_INMSEL_1_4_VREFINT                0     
#define LL_COMP4_INMSEL_1_2_VREFINT                1
#define LL_COMP4_INMSEL_3_4_VREFINT                2  
#define LL_COMP4_INMSEL_VREFINT                	   3  
#define LL_COMP4_INMSEL_PA4                        4  
#define LL_COMP4_INMSEL_PA1                        8 
#define LL_COMP4_INMSEL_PB13                       13 
#define LL_COMP4_INMSEL_PB1                        14
/**
  * @}
  */

/* Exported macro ------------------------------------------------------------*/
/** @defgroup COMP_LL_Exported_Macros COMP Exported Macros
  * @{
  */

/**
  * @}
  */


/* Exported functions --------------------------------------------------------*/
/** @defgroup COMP_LL_Exported_Functions COMP Exported Functions
  * @{
  */

/** @defgroup COMP_LL_EF_Configuration Configuration
  * @{
  */
  
/**
  * @brief  Enable COMPx Lock
  * @rmtoll CSR          LOCK        LL_COMP_EnableLock
  * @param  COMPx This parameter can be one of the following values:
  *         @arg @ref LL_COMP1 
  *         @arg @ref LL_COMP2
  *         @arg @ref LL_COMP3
  *         @arg @ref LL_COMP4
  * @retval None
  */
__STATIC_INLINE void LL_COMP_EnableLock(COMP_TypeDef * COMPx)
{
  SET_BIT(COMP1->CSR, COMP_CSR_LOCK);
}

/**
  * @brief  Disable COMPx Lock
  * @rmtoll CSR          LOCK        LL_COMP_DisableLock
  * @param  COMPx This parameter can be one of the following values:
  *         @arg @ref LL_COMP1 
  *         @arg @ref LL_COMP2
  *         @arg @ref LL_COMP3
  *         @arg @ref LL_COMP4
  * @retval None
  */
__STATIC_INLINE void LL_COMP_DisableLock(COMP_TypeDef * COMPx)
{
  CLEAR_BIT(COMP1->CSR, COMP_CSR_LOCK);
}

/**
  * @brief  Indicate COMPx Lock
  * @rmtoll CSR          LOCK        LL_COMP_IsEnabledLock
  * @param  COMPx This parameter can be one of the following values:
  *         @arg @ref LL_COMP1 
  *         @arg @ref LL_COMP2
  *         @arg @ref LL_COMP3
  *         @arg @ref LL_COMP4
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_COMP_IsEnabledLock(COMP_TypeDef * COMPx)
{
  return ((READ_BIT(COMP1->CSR, COMP_CSR_LOCK) == (COMP_CSR_LOCK)) ? 1UL : 0UL);
}

/**
  * @brief  Set the COMP Lock
  * @rmtoll CSR          PWRMODE           LL_COMP_SetPWRMode
  * @param  COMPx This parameter can be one of the following values:
  *         @arg @ref LL_COMP1 
  *         @arg @ref LL_COMP2
  *         @arg @ref LL_COMP3
  *         @arg @ref LL_COMP4
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_COMP_PWRMODE_HIGH 
  *         @arg @ref LL_COMP_PWRMODE_LOW           
  * @retval None
  */
__STATIC_INLINE void LL_COMP_SetPWRMode(COMP_TypeDef * COMPx, uint32_t Value)
{
  MODIFY_REG(COMPx->CSR, COMP_CSR_PWRMODE, Value);
}

/**
  * @brief  Get the COMP Lock
  * @rmtoll CSR          PWRMODE           LL_COMP_GetPWRMode
  * @param  COMPx This parameter can be one of the following values:
  *         @arg @ref LL_COMP1 
  *         @arg @ref LL_COMP2
  *         @arg @ref LL_COMP3
  *         @arg @ref LL_COMP4
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_COMP_PWRMODE_HIGH 
  *         @arg @ref LL_COMP_PWRMODE_LOW  
  */
__STATIC_INLINE uint32_t LL_COMP_GetPWRMode(COMP_TypeDef * COMPx)
{
  return READ_BIT(COMPx->CSR, COMP_CSR_PWRMODE);
}

/**
  * @brief  Set the COMP Hysteresis function
  * @rmtoll CSR          HYST           LL_COMP_SetHysteresis
  * @param  COMPx This parameter can be one of the following values:
  *         @arg @ref LL_COMP1 
  *         @arg @ref LL_COMP3
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_COMP_HYST_EN 
  *         @arg @ref LL_COMP_HYST_DIS
  * @retval None
  */
__STATIC_INLINE void LL_COMP_SetHysteresis(COMP_TypeDef * COMPx, uint32_t Value)
{
  MODIFY_REG(COMPx->CSR, COMP_CSR_HYST, Value);
}

/**
  * @brief  Get the COMP Hysteresis function
  * @rmtoll CSR          HYST           LL_COMP_GetHysteresis
  * @param  COMPx This parameter can be one of the following values:
  *         @arg @ref LL_COMP1 
  *         @arg @ref LL_COMP3
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_COMP_HYST_EN 
  *         @arg @ref LL_COMP_HYST_DIS
  */
__STATIC_INLINE uint32_t LL_COMP_GetHysteresis(COMP_TypeDef * COMPx)
{
  return READ_BIT(COMPx->CSR, COMP_CSR_HYST);
}

/**
  * @brief  Set the COMP polarity function
  * @rmtoll CSR          POLARITY           LL_COMP_SetPolarity
  * @param  COMPx This parameter can be one of the following values:
  *         @arg @ref LL_COMP1 
  *         @arg @ref LL_COMP2
  *         @arg @ref LL_COMP3
  *         @arg @ref LL_COMP4
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_COMP_POLARITY_NONE
  *         @arg @ref LL_COMP_POLARITY_CPL 
  * @retval None
  */
__STATIC_INLINE void LL_COMP_SetPolarity(COMP_TypeDef * COMPx, uint32_t Value)
{
  MODIFY_REG(COMPx->CSR, COMP_CSR_POLARITY, Value);
}

/**
  * @brief  Get the COMP polarity function
  * @rmtoll CSR          POLARITY           LL_COMP_GetPolarity
  * @param  COMPx This parameter can be one of the following values:
  *         @arg @ref LL_COMP1 
  *         @arg @ref LL_COMP2
  *         @arg @ref LL_COMP3
  *         @arg @ref LL_COMP4
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_COMP_POLARITY_NONE
  *         @arg @ref LL_COMP_POLARITY_CPL 
  */
__STATIC_INLINE uint32_t LL_COMP_GetPolarity(COMP_TypeDef * COMPx)
{
  return READ_BIT(COMPx->CSR, COMP_CSR_POLARITY);
}

/**
  * @brief  Check if flag COMP_OUT Value Update is set or not
  * @rmtoll CSR           COMP_OUT           LL_COMP_IsActiveFlag_COMPOut
  * @param  COMPx This parameter can be one of the following values:
  *         @arg @ref LL_COMP1 
  *         @arg @ref LL_COMP2
  *         @arg @ref LL_COMP3
  *         @arg @ref LL_COMP4
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_COMP_IsActiveFlag_COMPOut(COMP_TypeDef * COMPx)
{
  return ((READ_BIT(COMPx->CSR, COMP_CSR_COMP_OUT) == (COMP_CSR_COMP_OUT)) ? 1UL : 0UL);
}

/**
  * @brief  Set the COMPx Output selection
  * @rmtoll CSR          WINMODE           LL_COMP_SetWindowMode
  * @param  COMPx This parameter can be one of the following values:
  *         @arg @ref LL_COMP1 
  *         @arg @ref LL_COMP2
  *         @arg @ref LL_COMP3
  *         @arg @ref LL_COMP4
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_COMP_WINMODE_INPSEL 
  *         @arg @ref LL_COMP_WINMODE_COMPX_INP 
  * @retval None
  */
__STATIC_INLINE void LL_COMP_SetWindowMode(COMP_TypeDef * COMPx, uint32_t Value)
{
  MODIFY_REG(COMPx->CSR, COMP_CSR_WINMODE, Value);
}

/**
  * @brief  Get the COMPx Output selection
  * @rmtoll CSR          WINMODE           LL_COMP_GetWindowMode
  * @param  COMPx This parameter can be one of the following values:
  *         @arg @ref LL_COMP1 
  *         @arg @ref LL_COMP2
  *         @arg @ref LL_COMP3
  *         @arg @ref LL_COMP4
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_COMP_WINMODE_INPSEL 
  *         @arg @ref LL_COMP_WINMODE_COMPX_INP 
  */
__STATIC_INLINE uint32_t LL_COMP_GetWindowMode(COMP_TypeDef * COMPx)
{
  return READ_BIT(COMPx->CSR, COMP_CSR_WINMODE);
}

/**
  * @brief  Set the COMP1 Input Selection
  * @rmtoll CSR          INPSEL[2:0]           LL_COMP1_SetInputPlusSel
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_COMP1_INPSEL_PF4 
  *         @arg @ref LL_COMP1_INPSEL_PB2 
  *         @arg @ref LL_COMP1_INPSEL_PA3 
  * @retval None
  */
__STATIC_INLINE void LL_COMP1_SetInputPlusSel(uint32_t Value)
{
  MODIFY_REG(COMP1->CSR, COMP_CSR_INPSEL, Value<<COMP_CSR_INPSEL_Pos);
}

/**
  * @brief  Get the COMP1 Input Selection
  * @rmtoll CSR          INPSEL[2:0]           LL_COMP1_GetInputPlusSel
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_COMP1_INPSEL_PF4 
  *         @arg @ref LL_COMP1_INPSEL_PB2 
  *         @arg @ref LL_COMP1_INPSEL_PA3 
  */
__STATIC_INLINE uint32_t LL_COMP1_GetInputPlusSel(void)
{
  return (READ_BIT(COMP1->CSR, COMP_CSR_INPSEL)>>COMP_CSR_INPSEL_Pos);
}

/**
  * @brief  Set the COMP2 Input Selection
  * @rmtoll CSR          INPSEL[2:0]           LL_COMP2_SetInputPlusSel
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_COMP2_INPSEL_PF4
  *         @arg @ref LL_COMP2_INPSEL_PA3
  *         @arg @ref LL_COMP2_INPSEL_PA1
  * @retval None
  */
__STATIC_INLINE void LL_COMP2_SetInputPlusSel(uint32_t Value)
{
  MODIFY_REG(COMP2->CSR, COMP_CSR_INPSEL, Value<<COMP_CSR_INPSEL_Pos);
}

/**
  * @brief  Get the COMP2 Input Selection
  * @rmtoll CSR          INPSEL[2:0]           LL_COMP2_GetInputPlusSel
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_COMP2_INPSEL_PF4
  *         @arg @ref LL_COMP2_INPSEL_PA3
  *         @arg @ref LL_COMP2_INPSEL_PA1
  */
__STATIC_INLINE uint32_t LL_COMP2_GetInputPlusSel(void)
{
  return (READ_BIT(COMP2->CSR, COMP_CSR_INPSEL)>>COMP_CSR_INPSEL_Pos);
}

/**
  * @brief  Set the COMP3 Input Selection
  * @rmtoll CSR          INPSEL[2:0]           LL_COMP3_SetInputPlusSel
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_COMP3_INPSEL_PA1  
  *         @arg @ref LL_COMP3_INPSEL_PB0  
  *         @arg @ref LL_COMP3_INPSEL_PA5  
  * @retval None
  */
__STATIC_INLINE void LL_COMP3_SetInputPlusSel(uint32_t Value)
{
  MODIFY_REG(COMP3->CSR, COMP_CSR_INPSEL, Value<<COMP_CSR_INPSEL_Pos);
}

/**
  * @brief  Get the COMP3 Input Selection
  * @rmtoll CSR          INPSEL[2:0]           LL_COMP3_GetInputPlusSel
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_COMP3_INPSEL_PA1  
  *         @arg @ref LL_COMP3_INPSEL_PB0  
  *         @arg @ref LL_COMP3_INPSEL_PA5  
  */
__STATIC_INLINE uint32_t LL_COMP3_GetInputPlusSel(void)
{
  return (READ_BIT(COMP3->CSR, COMP_CSR_INPSEL)>>COMP_CSR_INPSEL_Pos);
}

/**
  * @brief  Set the COMP4 Input Selection
  * @rmtoll CSR          INPSEL[2:0]           LL_COMP4_SetInputPlusSel
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_COMP4_INPSEL_PA0 
  *         @arg @ref LL_COMP4_INPSEL_PB3 
  *         @arg @ref LL_COMP4_INPSEL_PA5 
  * @retval None
  */
__STATIC_INLINE void LL_COMP4_SetInputPlusSel(uint32_t Value)
{
  MODIFY_REG(COMP4->CSR, COMP_CSR_INPSEL, Value<<COMP_CSR_INPSEL_Pos);
}

/**
  * @brief  Get the COMP4 Input Selection
  * @rmtoll CSR          INPSEL[2:0]           LL_COMP4_GetInputPlusSel
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_COMP4_INPSEL_PA0 
  *         @arg @ref LL_COMP4_INPSEL_PB3 
  *         @arg @ref LL_COMP4_INPSEL_PA5 
  */
__STATIC_INLINE uint32_t LL_COMP4_GetInputPlusSel(void)
{
  return (READ_BIT(COMP4->CSR, COMP_CSR_INPSEL)>>COMP_CSR_INPSEL_Pos);
}

/**
  * @brief  Set the COMP1 INMSEL
  * @rmtoll CSR          INMSEL[2:0]           LL_COMP1_SetInputMinus
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_COMP1_INMSEL_1_4_VREFINT 
  *         @arg @ref LL_COMP1_INMSEL_1_2_VREFINT 
  *         @arg @ref LL_COMP1_INMSEL_3_4_VREFINT 
  *         @arg @ref LL_COMP1_INMSEL_VREFINT     
  *         @arg @ref LL_COMP1_INMSEL_PB7          
  *         @arg @ref LL_COMP1_INMSEL_PA0         
  *         @arg @ref LL_COMP1_INMSEL_PB3         
  *         @arg @ref LL_COMP1_INMSEL_PB1         
  * @retval None
  */
__STATIC_INLINE void LL_COMP1_SetInputMinus(uint32_t Value)
{
  MODIFY_REG(COMP1->CSR, COMP_CSR_INMSEL, Value<<COMP_CSR_INMSEL_Pos);
}

/**
  * @brief  Get the COMP1 INMSEL
  * @rmtoll CSR          INMSEL[2:0]           LL_COMP1_GetInputMinus
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_COMP1_INMSEL_1_4_VREFINT  
  *         @arg @ref LL_COMP1_INMSEL_1_2_VREFINT  
  *         @arg @ref LL_COMP1_INMSEL_3_4_VREFINT  
  *         @arg @ref LL_COMP1_INMSEL_VREFINT     
  *         @arg @ref LL_COMP1_INMSEL_PB7          
  *         @arg @ref LL_COMP1_INMSEL_PA0          
  *         @arg @ref LL_COMP1_INMSEL_PB3         
  *         @arg @ref LL_COMP1_INMSEL_PB1         
  */
__STATIC_INLINE uint32_t LL_COMP1_GetInputMinus(void)
{
  return (READ_BIT(COMP1->CSR, COMP_CSR_INMSEL)>>COMP_CSR_INMSEL_Pos);
}

/**
  * @brief  Set the COMP2 INMSEL
  * @rmtoll CSR          INMSEL[2:0]           LL_COMP2_SetInputMinus
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_COMP2_INMSEL_1_4_VREFINT
  *         @arg @ref LL_COMP2_INMSEL_3_4_VREFINT
  *         @arg @ref LL_COMP2_INMSEL_1_2_VREFINT
  *         @arg @ref LL_COMP2_INMSEL_VREFINT    
  *         @arg @ref LL_COMP2_INMSEL_PA4         
  *         @arg @ref LL_COMP2_INMSEL_PA2        
  *         @arg @ref LL_COMP2_INMSEL_PB7        
  *         @arg @ref LL_COMP2_INMSEL_PA5        
  * @retval None
  */
__STATIC_INLINE void LL_COMP2_SetInputMinus(uint32_t Value)
{
  MODIFY_REG(COMP2->CSR, COMP_CSR_INMSEL, Value<<COMP_CSR_INMSEL_Pos);
}

/**
  * @brief  Get the COMP2 INMSEL
  * @rmtoll CSR          INMSEL[2:0]           LL_COMP2_GetInputMinus
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_COMP2_INMSEL_1_4_VREFINT
  *         @arg @ref LL_COMP2_INMSEL_3_4_VREFINT
  *         @arg @ref LL_COMP2_INMSEL_1_2_VREFINT
  *         @arg @ref LL_COMP2_INMSEL_VREFINT    
  *         @arg @ref LL_COMP2_INMSEL_PA4         
  *         @arg @ref LL_COMP2_INMSEL_PA2        
  *         @arg @ref LL_COMP2_INMSEL_PB7        
  *         @arg @ref LL_COMP2_INMSEL_PA5  
  */
__STATIC_INLINE uint32_t LL_COMP2_GetInputMinus(void)
{
  return (READ_BIT(COMP2->CSR, COMP_CSR_INMSEL)>>COMP_CSR_INMSEL_Pos);
}

/**
  * @brief  Set the COMP3 INMSEL
  * @rmtoll CSR          INMSEL[2:0]           LL_COMP3_SetInputMinus
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_COMP3_INMSEL_1_4_VREFINT 
  *         @arg @ref LL_COMP3_INMSEL_1_2_VREFINT 
  *         @arg @ref LL_COMP3_INMSEL_3_4_VREFINT 
  *         @arg @ref LL_COMP3_INMSEL_VREFINT     
  *         @arg @ref LL_COMP3_INMSEL_PB2          
  *         @arg @ref LL_COMP3_INMSEL_PA2         
  *         @arg @ref LL_COMP3_INMSEL_PB13         
  *         @arg @ref LL_COMP3_INMSEL_PB5         
  * @retval None
  */
__STATIC_INLINE void LL_COMP3_SetInputMinus(uint32_t Value)
{
  MODIFY_REG(COMP3->CSR, COMP_CSR_INMSEL, Value<<COMP_CSR_INMSEL_Pos);
}

/**
  * @brief  Get the COMP3 INMSEL
  * @rmtoll CSR          INMSEL[2:0]           LL_COMP3_GetInputMinus
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_COMP3_INMSEL_1_4_VREFINT 
  *         @arg @ref LL_COMP3_INMSEL_1_2_VREFINT 
  *         @arg @ref LL_COMP3_INMSEL_3_4_VREFINT 
  *         @arg @ref LL_COMP3_INMSEL_VREFINT     
  *         @arg @ref LL_COMP3_INMSEL_PB2          
  *         @arg @ref LL_COMP3_INMSEL_PA2         
  *         @arg @ref LL_COMP3_INMSEL_PB13         
  *         @arg @ref LL_COMP3_INMSEL_PB5        
  */
__STATIC_INLINE uint32_t LL_COMP3_GetInputMinus(void)
{
  return (READ_BIT(COMP3->CSR, COMP_CSR_INMSEL)>>COMP_CSR_INMSEL_Pos);
}

/**
  * @brief  Set the COMP4 INMSEL
  * @rmtoll CSR          INMSEL[2:0]           LL_COMP4_SetInputMinus
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref LL_COMP4_INMSEL_1_4_VREFINT
  *         @arg @ref LL_COMP4_INMSEL_1_2_VREFINT
  *         @arg @ref LL_COMP4_INMSEL_3_4_VREFINT
  *         @arg @ref LL_COMP4_INMSEL_VREFINT    
  *         @arg @ref LL_COMP4_INMSEL_PA4         
  *         @arg @ref LL_COMP4_INMSEL_PA1        
  *         @arg @ref LL_COMP4_INMSEL_PB13        
  *         @arg @ref LL_COMP4_INMSEL_PB1        
  * @retval None
  */
__STATIC_INLINE void LL_COMP4_SetInputMinus(uint32_t Value)
{
  MODIFY_REG(COMP4->CSR, COMP_CSR_INMSEL, Value<<COMP_CSR_INMSEL_Pos);
}

/**
  * @brief  Get the COMP4 INMSEL
  * @rmtoll CSR          INMSEL[2:0]           LL_COMP4_GetInputMinus
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_COMP4_INMSEL_1_4_VREFINT
  *         @arg @ref LL_COMP4_INMSEL_1_2_VREFINT
  *         @arg @ref LL_COMP4_INMSEL_3_4_VREFINT
  *         @arg @ref LL_COMP4_INMSEL_VREFINT    
  *         @arg @ref LL_COMP4_INMSEL_PA4         
  *         @arg @ref LL_COMP4_INMSEL_PA1        
  *         @arg @ref LL_COMP4_INMSEL_PB13        
  *         @arg @ref LL_COMP4_INMSEL_PB1       
  */
__STATIC_INLINE uint32_t LL_COMP4_GetInputMinus(void)
{
  return (READ_BIT(COMP4->CSR, COMP_CSR_INMSEL)>>COMP_CSR_INMSEL_Pos);
}

/**
  * @brief  Enable VREFINT correlation input
  * @rmtoll CSR          SCALER_EN        LL_COMP_EnableScaler
  * @param  COMPx This parameter can be one of the following values:
  *         @arg @ref LL_COMP1 
  *         @arg @ref LL_COMP3
  * @retval None
  */
__STATIC_INLINE void LL_COMP_EnableScaler(COMP_TypeDef * COMPx)
{
  SET_BIT(COMPx->CSR, COMP_CSR_SCALER_EN);
}

/**
  * @brief  Disable VREFINT correlation input
  * @rmtoll CSR          SCALER_EN        LL_COMP_DisableScaler
  * @param  COMPx This parameter can be one of the following values:
  *         @arg @ref LL_COMP1 
  *         @arg @ref LL_COMP3
  * @retval None
  */
__STATIC_INLINE void LL_COMP_DisableScaler(COMP_TypeDef * COMPx)
{
  CLEAR_BIT(COMPx->CSR, COMP_CSR_SCALER_EN);
}

/**
  * @brief  Indicate VREFINT correlation input
  * @rmtoll CSR          SCALER_EN        LL_COMP_IsEnabledScaler
  * @param  COMPx This parameter can be one of the following values:
  *         @arg @ref LL_COMP1 
  *         @arg @ref LL_COMP3
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_COMP_IsEnabledScaler(COMP_TypeDef * COMPx)
{
  return ((READ_BIT(COMPx->CSR, COMP_CSR_SCALER_EN) == (COMP_CSR_SCALER_EN)) ? 1UL : 0UL);
}

/**
  * @brief  Enable COMPX Bit
  * @rmtoll CSR          COMP_EN        LL_COMP_EnableCOMP
  * @param  COMPx This parameter can be one of the following values:
  *         @arg @ref LL_COMP1 
  *         @arg @ref LL_COMP2
  *         @arg @ref LL_COMP3
  *         @arg @ref LL_COMP4
  * @retval None
  */
__STATIC_INLINE void LL_COMP_EnableCOMP(COMP_TypeDef * COMPx)
{
  SET_BIT(COMPx->CSR, COMP_CSR_EN);
}

/**
  * @brief  Disable COMPX Bit
  * @rmtoll CSR          COMP_EN        LL_COMP_DisableCOMP
  * @param  COMPx This parameter can be one of the following values:
  *         @arg @ref LL_COMP1 
  *         @arg @ref LL_COMP2
  *         @arg @ref LL_COMP3
  *         @arg @ref LL_COMP4
  * @retval None
  */
__STATIC_INLINE void LL_COMP_DisableCOMP(COMP_TypeDef * COMPx)
{
  CLEAR_BIT(COMPx->CSR, COMP_CSR_EN);
}

/**
  * @brief  Indicate COMPX Bit
  * @rmtoll CSR          COMP_EN        LL_COMP_IsEnabledCOMP
  * @param  COMPx This parameter can be one of the following values:
  *         @arg @ref LL_COMP1 
  *         @arg @ref LL_COMP2
  *         @arg @ref LL_COMP3
  *         @arg @ref LL_COMP4
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_COMP_IsEnabledCOMP(COMP_TypeDef * COMPx)
{
  return ((READ_BIT(COMPx->CSR, COMP_CSR_EN) == (COMP_CSR_EN)) ? 1UL : 0UL);
}

/**
  * @brief  Enable Comparator digital filtering
  * @rmtoll FR          FLTEN        LL_COMP_EnableFilter
  * @param  COMPx This parameter can be one of the following values:
  *         @arg @ref LL_COMP1 
  *         @arg @ref LL_COMP2
  *         @arg @ref LL_COMP3
  *         @arg @ref LL_COMP4
  * @retval None
  */
__STATIC_INLINE void LL_COMP_EnableFilter(COMP_TypeDef * COMPx)
{
  SET_BIT(COMPx->FR, COMP_FR_FLTEN);
}

/**
  * @brief  Disable Comparator digital filtering
  * @rmtoll FR          FLTEN        LL_COMP_DisableFilter
  * @param  COMPx This parameter can be one of the following values:
  *         @arg @ref LL_COMP1 
  *         @arg @ref LL_COMP2
  *         @arg @ref LL_COMP3
  *         @arg @ref LL_COMP4
  * @retval None
  */
__STATIC_INLINE void LL_COMP_DisableFilter(COMP_TypeDef * COMPx)
{
  CLEAR_BIT(COMPx->FR, COMP_FR_FLTEN);
}

/**
  * @brief  Indicate Comparator digital filtering
  * @rmtoll FR          FLTEN        LL_COMP_IsEnabledFilter
  * @param  COMPx This parameter can be one of the following values:
  *         @arg @ref LL_COMP1 
  *         @arg @ref LL_COMP2
  *         @arg @ref LL_COMP3
  *         @arg @ref LL_COMP4
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_COMP_IsEnabledFilter(COMP_TypeDef * COMPx)
{
  return ((READ_BIT(COMPx->FR, COMP_FR_FLTEN) == (COMP_FR_FLTEN)) ? 1UL : 0UL);
}

/**
  * @brief  Set the COMP polarity function
  * @rmtoll CSR          FLTCNT           LL_COMP_SetFilterCount
  * @param  COMPx This parameter can be one of the following values:
  *         @arg @ref LL_COMP1 
  *         @arg @ref LL_COMP2
  *         @arg @ref LL_COMP3
  *         @arg @ref LL_COMP4
  * @param  Value This parameter can be 0x00~0xFFFF 
  * @retval None
  */
__STATIC_INLINE void LL_COMP_SetFilterCount(COMP_TypeDef * COMPx, uint32_t Value)
{
  MODIFY_REG(COMPx->FR, COMP_FR_FLTCNT, Value<<COMP_FR_FLTCNT_Pos);
}

/**
  * @brief  Get the COMP polarity function
  * @rmtoll CSR          FLTCNT           LL_COMP_GetFilterCount
  * @param  COMPx This parameter can be one of the following values:
  *         @arg @ref LL_COMP1 
  *         @arg @ref LL_COMP2
  *         @arg @ref LL_COMP3
  *         @arg @ref LL_COMP4
  * @retval Returned value can be 0x00~0xFFFF 
  */
__STATIC_INLINE uint32_t LL_COMP_GetFilterCount(COMP_TypeDef * COMPx)
{
  return (READ_BIT(COMPx->FR, COMP_FR_FLTCNT)>>COMP_FR_FLTCNT_Pos);
}

/**
  * @}
  */

#if defined(USE_FULL_LL_DRIVER)
/** @defgroup COMP_LL_EF_Init De-initialization function
  * @{
  */
ErrorStatus LL_COMP_DeInit(void);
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

#endif /* defined(COMP) */

/**
  * @}
  */
  
/**
  * @}
  */

#ifdef __cplusplus
}
#endif

#endif /* __YS32T031_LL_COMP_H */
