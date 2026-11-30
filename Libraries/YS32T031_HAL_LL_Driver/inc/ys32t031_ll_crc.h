/**
  ******************************************************************************
  * @file    ys32t031_ll_crc.h
  * @author  YS Application Team
  * @brief   Header file of CRC LL module.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2023 YSpring.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef YS32T031_LL_CRC_H
#define YS32T031_LL_CRC_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "ys32t031.h"

/** @addtogroup YS32T031_LL_Driver
  * @{
  */

#if defined(CRC)

/** @defgroup CRC_LL CRC
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/
/* Private constants ---------------------------------------------------------*/
/* Private macros ------------------------------------------------------------*/
/* Exported types ------------------------------------------------------------*/
/* Exported constants --------------------------------------------------------*/
#define CRC_FLAG           (CRC_SR_FLAG)
#define CRC_Result_Reset   (0xFFFFFFFFU)
/** @defgroup CRC_LL_Exported_Constants CRC Exported Constants
  * @{
  */

/**
  * @}
  */

/* Exported macro ------------------------------------------------------------*/
/** @defgroup CRC_LL_Exported_Macros CRC Exported Macros
  * @{
  */

/** @defgroup CRC_LL_EM_WRITE_READ Common Write and read registers Macros
  * @{
  */

/**
  * @brief  Write a value in CRC register
  * @param  __INSTANCE__ CRC Instance
  * @param  __REG__ Register to be written
  * @param  __VALUE__ Value to be written in the register
  * @retval None
  */
#define LL_CRC_WriteReg(__INSTANCE__, __REG__, __VALUE__) WRITE_REG(__INSTANCE__->__REG__, __VALUE__)

/**
  * @brief  Read a value in CRC register
  * @param  __INSTANCE__ CRC Instance
  * @param  __REG__ Register to be read
  * @retval Register value
  */
#define LL_CRC_ReadReg(__INSTANCE__, __REG__) READ_REG(__INSTANCE__->__REG__)
/**
  * @}
  */

/**
  * @}
  */


/* Exported functions --------------------------------------------------------*/
/** @defgroup CRC_LL_Exported_Functions CRC Exported Functions
  * @{
  */

/** @defgroup CRC_LL_EF_Configuration CRC Configuration functions
  * @{
  */

/**
  * @brief  Reset the CRC calculation unit.
  * @rmtoll RESULT           RESULT         LL_CRC_ResetCRCCalculationUnit
  * @param  CRCx CRC Instance
  * @retval None
  */
__STATIC_INLINE void LL_CRC_ResetCRCCalculationUnit(CRC_TypeDef *CRCx)
{
  WRITE_REG(CRCx->RESULT, CRC_Result_Reset);
}

/**
  * @}
  */

/** @defgroup CRC_LL_EF_Data_Management Data_Management
  * @{
  */

/**
  * @brief  Write the calibration value or 32bit inData to the CRC calculator
  * @rmtoll DATA           DATA            LL_CRC_FeedData32
  * @param  CRCx CRC Instance
  * @param  calibration value or other value between Min_Data=0 and Max_Data=0xFFFFFFFF
  * @note   Can be used in writing 32bit InData to CRC calculator.
  * @retval None
  */
__STATIC_INLINE void LL_CRC_FeedData32(CRC_TypeDef *CRCx, uint32_t Value)
{
  WRITE_REG(CRCx->DATA, Value);
}

/**
  * @brief  Write given 32-bit data to the CRC calculator
  * @rmtoll DATA           DATA            LL_CRC_WriteData32
  * @param  CRCx CRC Instance
  * @param  InData Data Array 32 bit value to be provided to CRC calculator between between Min_Data=0 and Max_Data=0xFFFFFFFF
  * @param  DataSize the size of Input Data array
  * @note   A CRC Result is calculated only when the DATA register receives 32bit data
  * @retval None
  */
__STATIC_INLINE void LL_CRC_WriteData32(CRC_TypeDef *CRCx, uint32_t *InData, uint32_t DataSize)
{
  uint32_t i;
  for(i = 0; i < DataSize; i++)
  {    
     WRITE_REG(CRCx->DATA, *(InData + i));
  }
}

/**
  * @brief  Write given 16-bit data to the CRC calculator
  * @rmtoll DATA           DATA            LL_CRC_WriteData16
  * @param  CRCx CRC Instance
  * @param  InData Data Array 16 bit value to be provided to CRC calculator between between Min_Data=0 and Max_Data=0xFFFF
  * @param  DataSize the size of Input Data array. It can only be a multiple of 2, and if not, the Initial Data will be supplemented by 0
  * @note   A CRC Result is calculated only when the DATA register receives 32bit data
  * @retval None
  */
__STATIC_INLINE void LL_CRC_WriteData16(CRC_TypeDef *CRCx, uint16_t *InData, uint32_t DataSize)
{
  volatile uint16_t *p;
  uint32_t i;
  uint32_t pos;
    
  p = (uint16_t *)(&(CRCx->DATA));
  for(i = 0; i < DataSize; i++)
  {
    *(p + (i % 2)) = *(InData + i);
  }
  
  if(DataSize % 2 != 0)
  {
      pos = (i % 4);
      for(i = 0; i < (2 - DataSize % 2); i++, pos++)
      {
          *(p + pos) = 0x0000;
      }
  }
}

/**
  * @brief  Write given 8-bit data to the CRC calculator
  * @rmtoll DATA           DATA            LL_CRC_WriteData8
  * @param  CRCx CRC Instance
  * @param  InData Data Array 8 bit value to be provided to CRC calculator between between Min_Data=0 and Max_Data=0xFF
  * @param  DataSize the size of Input Data array. It can only be a multiple of 4, and if not, the Initial Data will be supplemented by 0
  * @note   A CRC Result is calculated only when the DATA register receives 32bit data
  * @retval None
  */
__STATIC_INLINE void LL_CRC_WriteData8(CRC_TypeDef *CRCx, uint8_t *InData, uint32_t DataSize)
{
  volatile uint8_t *p;
  uint32_t i;
  uint32_t pos;
    
  p = (uint8_t *)(&(CRCx->DATA));
  for(i = 0; i < DataSize; i++)
  {
    *(p + (i % 4)) = *(InData + i);
  }
  
  if(DataSize % 4 != 0)
  {
      pos = (i % 4);
      for(i = 0; i < (4 - DataSize % 4); i++, pos++)
      {
          *(p + pos) = 0x00;
      }
  }
}

/**
  * @brief  Return current CRC calculation result. 32 bits value is returned.
  * @rmtoll RESULT           RESULT            LL_CRC_ReadData32
  * @param  CRCx CRC Instance
  * @retval Current CRC calculation result as stored in CRC_RESULT register (32 bits).
  */
__STATIC_INLINE uint32_t LL_CRC_ReadData32(CRC_TypeDef *CRCx)
{
  return (uint32_t)(READ_REG(CRCx->RESULT));
}

/**
  * @brief  Check the CRC flag.
  * @rmtoll RESULT           RESULT            LL_CRC_IsResultFlag
  * @param  CRCx CRC Instance
  * @retval state : The CRC_FLAG state(SET or RESET).
  *             0 : Check Error
  *             1 : Check Correct 
  */
__STATIC_INLINE uint32_t LL_CRC_IsResultFlag(CRC_TypeDef *CRCx)
{
  return ((READ_BIT(CRCx->SR, CRC_SR_FLAG) == (CRC_SR_FLAG)) ? 1UL : 0UL);
}




#if defined(USE_FULL_LL_DRIVER)
/** @defgroup CRC_LL_EF_Init Initialization and de-initialization functions
  * @{
  */

ErrorStatus LL_CRC_DeInit(CRC_TypeDef *CRCx);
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
  
#endif /* defined(CRC) */
  
/**
  * @}
  */

#ifdef __cplusplus
}
#endif

#endif /* YS32T031_LL_CRC_H */
