/**
  ******************************************************************************
  * @file    ys32t031_ll_led.h
  * @author  YS Application Team
  * @brief   Header file of LED LL module.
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
#ifndef __YS32T031_LL_LED_H
#define __YS32T031_LL_LED_H

#ifdef __cplusplus
 extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "ys32t031.h"

/** @addtogroup YS32T031_LL_Driver
  * @{
  */

/** @defgroup LED_LL LED
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/
/* Private constants ---------------------------------------------------------*/
/* Private macros ------------------------------------------------------------*/
#if defined(USE_FULL_LL_DRIVER)
/** @defgroup LED_LL_Private_Macros LED Private Macros
  * @{
  */

/**
  * @}
  */
#endif /*USE_FULL_LL_DRIVER*/

/* Exported types ------------------------------------------------------------*/
#if defined(USE_FULL_LL_DRIVER)
/** @defgroup LED_LL_ES_INIT LED Exported Init structures
  * @{
  */

/** 
  * @brief  LED Init structures definition  
  */
typedef struct{
    uint32_t LED_DIV;     /*!< Specifies the LED division value to be configured.
                              This parameter can be any value of <= 0x0f 

                              LED HW configuration can be modified afterwards using unitary function @ref LL_LED_SetDiv(). */

    uint32_t LED_T0;      /*!< Specifies the LED On-time 0 value to be configured.
                              This parameter can be any value of <= 0xff.

                              LED HW configuration can be modified afterwards using unitary function @ref LL_LED_SetTimeT0(). */  

    uint32_t LED_T1;      /*!< Specifies the LED On-time 1 value to be configured.
                              This parameter can be any value of <= 0xff.

                              LED HW configuration can be modified afterwards using unitary function @ref LL_LED_SetTimeT1(). */ 

    uint32_t LED_ARRAY_MODE;/*!< Specifies the array mode for the LED.
                              This parameter can be a value of @ref LED_LL_EC_ARRAY_MODE.

                              LED HW configuration can be modified afterwards using unitary function @ref LL_LED_SetArrayMode().*/
                              
    uint32_t LED_SCAN_FIRST;/*!< Specifies the scan first line for the LED.
                              This parameter can be a value of @ref LED_LL_EC_SCAN_FIRST.

                              LED HW configuration can be modified afterwards using unitary function @ref LL_LED_SetScanFirst().*/

    uint32_t LED_SCAN_MODE;/*!< Specifies the scan mode for the LED.
                              This parameter can be a value of @ref LED_LL_EC_SCAN_MODE.

                              LED HW configuration can be modified afterwards using unitary function @ref LL_LED_SetScanMode().*/
}LL_LED_InitTypeDef;

/**
  * @}
  */
#endif /* USE_FULL_LL_DRIVER */

/* Exported constants --------------------------------------------------------*/
/** @defgroup LED_LL_Exported_Constants LED Exported Constants
  * @{
  */
  
/** @defgroup LED_LL_EC_D LED ID 
  * @{
  */ 
#define  LL_LED_D0       0     /*!< LED ID 0  */
#define  LL_LED_D1       1     /*!< LED ID 1  */
#define  LL_LED_D2       2     /*!< LED ID 2  */
#define  LL_LED_D3       3     /*!< LED ID 3  */
#define  LL_LED_D4       4     /*!< LED ID 4  */                              
#define  LL_LED_D5       5     /*!< LED ID 5  */
#define  LL_LED_D6       6     /*!< LED ID 6  */
#define  LL_LED_D7       7     /*!< LED ID 7  */
#define  LL_LED_D8       8     /*!< LED ID 8  */
#define  LL_LED_D9       9     /*!< LED ID 9  */
#define  LL_LED_D10      10    /*!< LED ID 10 */
#define  LL_LED_D11      11    /*!< LED ID 11 */                               
#define  LL_LED_D12      12    /*!< LED ID 12 */
#define  LL_LED_D13      13    /*!< LED ID 13 */
#define  LL_LED_D14      14    /*!< LED ID 14 */
#define  LL_LED_D15      15    /*!< LED ID 15 */
#define  LL_LED_D16      16    /*!< LED ID 16 */
#define  LL_LED_D17      17    /*!< LED ID 17 */
#define  LL_LED_D18      18    /*!< LED ID 18 */                               
#define  LL_LED_D19      19    /*!< LED ID 19 */
#define  LL_LED_D20      20    /*!< LED ID 20 */
#define  LL_LED_D21      21    /*!< LED ID 21 */
#define  LL_LED_D22      22    /*!< LED ID 22 */
#define  LL_LED_D23      23    /*!< LED ID 23 */
#define  LL_LED_D24      24    /*!< LED ID 24 */
#define  LL_LED_D25      25    /*!< LED ID 25 */                              
#define  LL_LED_D26      26    /*!< LED ID 26 */
#define  LL_LED_D27      27    /*!< LED ID 27 */
#define  LL_LED_D28      28    /*!< LED ID 28 */                              
#define  LL_LED_D29      29    /*!< LED ID 29 */
#define  LL_LED_D30      30    /*!< LED ID 30 */
#define  LL_LED_D31      31    /*!< LED ID 31 */
#define  LL_LED_D32      32    /*!< LED ID 32 */
#define  LL_LED_D33      33    /*!< LED ID 33 */
#define  LL_LED_D34      34    /*!< LED ID 34 */
#define  LL_LED_D35      35    /*!< LED ID 35 */                              
#define  LL_LED_D36      36    /*!< LED ID 36 */
#define  LL_LED_D37      37    /*!< LED ID 37 */
#define  LL_LED_D38      38    /*!< LED ID 38 */                              
#define  LL_LED_D39      39    /*!< LED ID 39 */
#define  LL_LED_D40      40    /*!< LED ID 40 */
#define  LL_LED_D41      41    /*!< LED ID 41 */
#define  LL_LED_D42      42    /*!< LED ID 42 */
#define  LL_LED_D43      43    /*!< LED ID 43 */
#define  LL_LED_D44      44    /*!< LED ID 44 */
#define  LL_LED_D45      45    /*!< LED ID 45 */                              
#define  LL_LED_D46      46    /*!< LED ID 46 */
#define  LL_LED_D47      47    /*!< LED ID 47 */
#define  LL_LED_D48      48    /*!< LED ID 48 */                              
#define  LL_LED_D49      49    /*!< LED ID 49 */
#define  LL_LED_D50      50    /*!< LED ID 50 */
#define  LL_LED_D51      51    /*!< LED ID 51 */
#define  LL_LED_D52      52    /*!< LED ID 52 */
#define  LL_LED_D53      53    /*!< LED ID 53 */
#define  LL_LED_D54      54    /*!< LED ID 54 */
#define  LL_LED_D55      55    /*!< LED ID 55 */                              
#define  LL_LED_D56      56    /*!< LED ID 56 */
#define  LL_LED_D57      57    /*!< LED ID 57 */
#define  LL_LED_D58      58    /*!< LED ID 58 */                              
#define  LL_LED_D59      59    /*!< LED ID 59 */
#define  LL_LED_D60      60    /*!< LED ID 60 */
#define  LL_LED_D61      61    /*!< LED ID 61 */
#define  LL_LED_D62      62    /*!< LED ID 62 */
#define  LL_LED_D63      63    /*!< LED ID 63 */
/**
  * @}
  */ 

/** @defgroup LED_LL_EC_SCAN_FIRST Scan the starting line configuration
  * @{
  */ 
#define  LL_LED_SCAN_FIRST_0      LED_GCR_SCAN_FIRST_LED0    /*!< LED Scan the start is LED0 */
#define  LL_LED_SCAN_FIRST_1      LED_GCR_SCAN_FIRST_LED1    /*!< LED Scan the start is LED1 */
#define  LL_LED_SCAN_FIRST_2      LED_GCR_SCAN_FIRST_LED2    /*!< LED Scan the start is LED2 */
#define  LL_LED_SCAN_FIRST_3      LED_GCR_SCAN_FIRST_LED3    /*!< LED Scan the start is LED3 */
#define  LL_LED_SCAN_FIRST_4      LED_GCR_SCAN_FIRST_LED4    /*!< LED Scan the start is LED4 */
#define  LL_LED_SCAN_FIRST_5      LED_GCR_SCAN_FIRST_LED5    /*!< LED Scan the start is LED5 */
#define  LL_LED_SCAN_FIRST_6      LED_GCR_SCAN_FIRST_LED6    /*!< LED Scan the start is LED6 */
#define  LL_LED_SCAN_FIRST_7      LED_GCR_SCAN_FIRST_LED7    /*!< LED Scan the start is LED7 */
#define  LL_LED_SCAN_FIRST_8      LED_GCR_SCAN_FIRST_LED8    /*!< LED Scan the start is LED8 */                                
/**
  * @}
  */ 


/** @defgroup LED_LL_EC_ARRAY_MODE Array Mode
  * @{
  */ 
#define  LL_LED_ARRAY_MODE_NOP    LED_GCR_ARRAY_MODE_None  /*!< LED Matrix mode is None */  
#define  LL_LED_ARRAY_MODE_4X4    LED_GCR_ARRAY_MODE_44    /*!< LED Matrix mode is 4x4 */  
#define  LL_LED_ARRAY_MODE_5X5    LED_GCR_ARRAY_MODE_55    /*!< LED Matrix mode is 5x5 */  
#define  LL_LED_ARRAY_MODE_6X6    LED_GCR_ARRAY_MODE_66    /*!< LED Matrix mode is 6x6 */  
#define  LL_LED_ARRAY_MODE_6X7    LED_GCR_ARRAY_MODE_67    /*!< LED Matrix mode is 6x7 */  
#define  LL_LED_ARRAY_MODE_7X7    LED_GCR_ARRAY_MODE_77    /*!< LED Matrix mode is 7x7 */  
#define  LL_LED_ARRAY_MODE_7X8    LED_GCR_ARRAY_MODE_78    /*!< LED Matrix mode is 7x8 */  
#define  LL_LED_ARRAY_MODE_8X8    LED_GCR_ARRAY_MODE_88    /*!< LED Matrix mode is 8x8 */                             
/**
  * @}
  */ 
  
/** @defgroup LED_LL_EC_SCAN_MODE Scan Mode
  * @{
  */ 
#define  LL_LED_SCAN_MODE_INT      0x00                   /*!< LED Interrupt scan mode */ 
#define  LL_LED_SCAN_MODE_LOOP     (LED_GCR_SCAN_MODE)    /*!< LED Cyclic scan mode */     
/**
  * @}
  */ 

/** @defgroup LED_LL_EC_ITConfig Interrupt
  * @{
  */ 
#define  LL_LED_IT_INT    LED_ICDR_INT    /*!< LED scan mode Interrupt flag */                                         
/**
  * @}
  */ 

/**
  * @}
  */ 

/* Exported macro ------------------------------------------------------------*/
/** @defgroup LED_LL_Exported_Macros LED Exported Macros
  * @{
  */

/** @defgroup LED_LL_EM_WRITE_READ Common Write and read registers Macros
  * @{
  */

/**
  * @brief  Write a value in LED register
  * @param  __INSTANCE__ LED Instance
  * @param  __REG__ Register to be written
  * @param  __VALUE__ Value to be written in the register
  * @retval None
  */
#define LL_LED_WriteReg(__INSTANCE__, __REG__, __VALUE__) WRITE_REG(__INSTANCE__->__REG__, (__VALUE__))

/**
  * @brief  Read a value in LED register
  * @param  __INSTANCE__ LED Instance
  * @param  __REG__ Register to be read
  * @retval Register value
  */
#define LL_LED_ReadReg(__INSTANCE__, __REG__) READ_REG(__INSTANCE__->__REG__)
/**
  * @}
  */

/**
  * @}
  */
/* Exported functions --------------------------------------------------------*/
/** @defgroup LED_LL_Exported_Functions LED Exported Functions
  * @{
  */

/** @defgroup LED_LL_EF_Port_Configuration Port Configuration
  * @{
  */

/**
  * @brief  Select the LED division value of the LED
  * @rmtoll ICDR           LED_DIV           LL_LED_SetDiv
  * @param  LEDx LED Instance
  * @param  Division This parameter should be <= 0x0f
  * @retval None
  */
__STATIC_INLINE void LL_LED_SetDiv(LED_TypeDef *LEDx, uint32_t Division)
{
  MODIFY_REG(LEDx->ICDR, LED_ICDR_DIV, LED_ICDR_DIV & Division);  
}

/**
  * @brief  Get the LED division value of the LED
  * @rmtoll ICDR           LED_DIV           LL_LED_GetDiv
  * @param  LEDx LED Instance
  * @retval the LED division value <=15
  */
__STATIC_INLINE uint32_t LL_LED_GetDiv(LED_TypeDef *LEDx)
{
    return (READ_BIT(LEDx->ICDR, LED_ICDR_DIV)); 
}

/**
  * @brief  Select the turn-on time T0 of the LED
  * @rmtoll OTCR           LED_T0           LL_LED_SetTimeT0
  * @param  LEDx LED Instance
  * @param  T0 This parameter should be <= 0xff
  * @retval None
  */
__STATIC_INLINE void LL_LED_SetTimeT0(LED_TypeDef *LEDx, uint32_t T0)
{
  MODIFY_REG(LEDx->OTCR, LED_OTCR_T0, LED_OTCR_T0 & T0);
}

/**
  * @brief  Select the turn-on time T1 of the LED
  * @rmtoll OTCR           LED_T1           LL_LED_SetTimeT1
  * @param  LEDx LED Instance
  * @param  T1 This parameter should be <= 0xff
  * @retval None
  */
__STATIC_INLINE void LL_LED_SetTimeT1(LED_TypeDef *LEDx, uint32_t T1)
{
  MODIFY_REG(LEDx->OTCR, LED_OTCR_T1, LED_OTCR_T1 & (T1 << 8));
}

/**
  * @brief  Get the turn-on time T0 of the LED
  * @rmtoll OTCR           LED_T0           LL_LED_GetTimeT0
  * @param  LEDx LED Instance
  * @retval the LED division value <= 0xFF
  */
__STATIC_INLINE uint32_t LL_LED_GetTimeT0(LED_TypeDef *LEDx)
{
    return (READ_BIT(LEDx->OTCR, LED_OTCR_T0)); 
}

/**
  * @brief  Get the turn-on time T1 of the LED
  * @rmtoll OTCR           LED_T1           LL_LED_GetTimeT1
  * @param  LEDx LED Instance
  * @retval the LED division value <= 0xFF
  */
__STATIC_INLINE uint32_t LL_LED_GetTimeT1(LED_TypeDef *LEDx)
{
    return (READ_BIT(LEDx->OTCR, LED_OTCR_T1) >> 8); 
}

/**
  * @brief  Select the scan start line of the LED
  * @rmtoll GCR           LED_SCAN_FIRST           LL_LED_SetScanFirst
  * @param  LEDx LED Instance
  * @param  Line This parameter can be one of the following values:
  *         @arg @ref LL_LED_SCAN_FIRST_0
  *         @arg @ref LL_LED_SCAN_FIRST_1
  *         @arg @ref LL_LED_SCAN_FIRST_2
  *         @arg @ref LL_LED_SCAN_FIRST_3
  *         @arg @ref LL_LED_SCAN_FIRST_4
  *         @arg @ref LL_LED_SCAN_FIRST_5
  *         @arg @ref LL_LED_SCAN_FIRST_6
  *         @arg @ref LL_LED_SCAN_FIRST_7 
  *         @arg @ref LL_LED_SCAN_FIRST_8   
  * @retval None
  */
__STATIC_INLINE void LL_LED_SetScanFirst(LED_TypeDef *LEDx, uint32_t Line)
{
  MODIFY_REG(LEDx->GCR, LED_GCR_SCAN_FIRST, Line);
}

/**
  * @brief  Get the scan start line of the LED
  * @rmtoll GCR           LED_SCAN_FIRST           LL_LED_GetScanFirst
  * @param  LEDx LED Instance 
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_LED_SCAN_FIRST_0
  *         @arg @ref LL_LED_SCAN_FIRST_1
  *         @arg @ref LL_LED_SCAN_FIRST_2
  *         @arg @ref LL_LED_SCAN_FIRST_3
  *         @arg @ref LL_LED_SCAN_FIRST_4
  *         @arg @ref LL_LED_SCAN_FIRST_5
  *         @arg @ref LL_LED_SCAN_FIRST_6
  *         @arg @ref LL_LED_SCAN_FIRST_7 
  *         @arg @ref LL_LED_SCAN_FIRST_8 
  */
__STATIC_INLINE uint32_t LL_LED_GetScanFirst(LED_TypeDef *LEDx)
{
    return (READ_BIT(LEDx->GCR, LED_GCR_SCAN_FIRST)); 
}

/**
  * @brief  Select the array mode of the LED
  * @rmtoll GCR           LED_ARRAY_MODE           LL_LED_SetArrayMode
  * @param  LEDx LED Instance
  * @param  Mode This parameter can be one of the following values:
  *         @arg @ref LL_LED_ARRAY_MODE_NOP
  *         @arg @ref LL_LED_ARRAY_MODE_4X4
  *         @arg @ref LL_LED_ARRAY_MODE_5X5
  *         @arg @ref LL_LED_ARRAY_MODE_6X6
  *         @arg @ref LL_LED_ARRAY_MODE_6X7
  *         @arg @ref LL_LED_ARRAY_MODE_7X7
  *         @arg @ref LL_LED_ARRAY_MODE_7X8
  *         @arg @ref LL_LED_ARRAY_MODE_8X8  
  * @retval None
  */
__STATIC_INLINE void LL_LED_SetArrayMode(LED_TypeDef *LEDx, uint32_t Mode)
{
  MODIFY_REG(LEDx->GCR, LED_GCR_ARRAY_MODE, Mode);
}

/**
  * @brief  Get the array mode of the LED
  * @rmtoll GCR           LED_ARRAY_MODE           LL_LED_GetArrayMode
  * @param  LEDx LED Instance 
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_LED_ARRAY_MODE_NOP
  *         @arg @ref LL_LED_ARRAY_MODE_4X4
  *         @arg @ref LL_LED_ARRAY_MODE_5X5
  *         @arg @ref LL_LED_ARRAY_MODE_6X6
  *         @arg @ref LL_LED_ARRAY_MODE_6X7
  *         @arg @ref LL_LED_ARRAY_MODE_7X7
  *         @arg @ref LL_LED_ARRAY_MODE_7X8
  *         @arg @ref LL_LED_ARRAY_MODE_8X8  
  */
__STATIC_INLINE uint32_t LL_LED_GetArrayMode(LED_TypeDef *LEDx)
{
    return (READ_BIT(LEDx->GCR, LED_GCR_ARRAY_MODE)); 
}

/**
  * @brief  Select the scan mode of the LED
  * @rmtoll GCR           LED_SCAN_MODE           LL_LED_SetScanMode
  * @param  LEDx LED Instance
  * @param  Mode This parameter can be one of the following values:
  *         @arg @ref LL_LED_SCAN_MODE_INT
  *         @arg @ref LL_LED_SCAN_MODE_LOOP  
  * @retval None
  */
__STATIC_INLINE void LL_LED_SetScanMode(LED_TypeDef *LEDx, uint32_t Mode)
{
  MODIFY_REG(LEDx->GCR, LED_GCR_SCAN_MODE, Mode);
}

/**
  * @brief  Get the scan mode of the LED
  * @rmtoll GCR           LED_SCAN_MODE           LL_LED_GetScanMode
  * @param  LEDx LED Instance 
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_LED_SCAN_MODE_INT
  *         @arg @ref LL_LED_SCAN_MODE_LOOP  
  */
__STATIC_INLINE uint32_t LL_LED_GetScanMode(LED_TypeDef *LEDx)
{
    return (READ_BIT(LEDx->GCR, LED_GCR_SCAN_MODE)); 
}

/**
  * @brief  Enable the LED
  * @rmtoll GCR           LED_STAR           LL_LED_Enable
  * @param  LEDx LED Instance 
  * @retval None
  */
__STATIC_INLINE void LL_LED_Enable(LED_TypeDef *LEDx)
{
  SET_BIT(LEDx->GCR, LED_GCR_STAR);
}

/**
  * @brief  Disable the LED
  * @rmtoll GCR           LED_STAR           LL_LED_Disable
  * @param  LEDx LED Instance 
  * @retval None
  */
__STATIC_INLINE void LL_LED_Disable(LED_TypeDef *LEDx)
{
  CLEAR_BIT(LEDx->GCR, LED_GCR_STAR);
}

/**
  * @brief  Checks if LED is enabled
  * @rmtoll GCR           LED_STAR           LL_LED_IsEnabled
  * @param  LEDx LED Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_LED_IsEnabled(LED_TypeDef *LEDx)
{
  return ((READ_BIT(LEDx->GCR, LED_GCR_STAR) == (LED_GCR_STAR)) ? 1UL : 0UL);
}
/**
  * @}
  */

/** @defgroup LED_LL_EF_LEDS_Configuration Configure the LEDs (array)
  * @{
  */

/**
  * @brief  Select the On-period T0/T1 of the LED
  * @rmtoll OPSR1           Sx (x= 0..31)          LL_LED_SetOPTime\n
  * @rmtoll OPSR2           Sx (x= 32..63)         LL_LED_SetOPTime\n
  * @param  LEDx LED Instance
  * @param  LEDS[]: 64Bits。LEDS[0]: 0~31 Bit, LEDS[1]: 32~63 Bit 
  * @note   support for the LEDS[] array      
  * @retval None
  */
__STATIC_INLINE void LL_LED_SetOnPeriodTimeArray(LED_TypeDef *LEDx, uint32_t LEDS[])
{
    WRITE_REG(LEDx->OPSR1, LEDS[0]);
    WRITE_REG(LEDx->OPSR2, LEDS[1]);
}

/**
  * @brief  Get 64 the On-period T0/T1 of the LED
  * @rmtoll OPSR1           Sx (x= 0..31)          LL_LED_GetOPTime\n
  * @rmtoll OPSR2           Sx (x= 32..63)         LL_LED_GetOPTime\n
  * @param  LEDx LED Instance
  * @param  LEDS[]: 64Bits。LEDS[0]: 0~31 Bit, LEDS[1]: 32~63 Bit 
  * @note   support for the LEDS[] array      
  * @retval None
  */
__STATIC_INLINE void LL_LED_GetOnPeriodTimeArray(LED_TypeDef *LEDx, uint32_t LEDS[])
{
    LEDS[0] =  (READ_REG(LEDx->OPSR1));
    LEDS[1] =  (READ_REG(LEDx->OPSR2));
}

/**
  * @brief  Clear the On-period T0/T1 of the LED
  * @rmtoll OPSR1           Sx (x= 0..31)          LL_LED_ClearOPTime\n
  * @rmtoll OPSR2           Sx (x= 32..63)         LL_LED_ClearOPTime\n
  * @param  LEDx LED Instance
  * @param  LEDS[]: 64Bits。LEDS[0]: 0~31 Bit, LEDS[1]: 32~63 Bit 
  * @note   support for the LEDS[] array      
  * @retval None
  */
__STATIC_INLINE void LL_LED_ClearOnPeriodTimeArray(LED_TypeDef *LEDx, uint32_t LEDS[])
{
    CLEAR_BIT(LEDx->OPSR1, LEDS[0]);
    CLEAR_BIT(LEDx->OPSR2, LEDS[1]);
}

/**
  * @brief  Set the state of the LED
  * @rmtoll SCR1           Dx (x= 0..31)          LL_LED_SetBits\n
  * @rmtoll SCR2           Dx (x= 32..63)         LL_LED_SetBits\n
  * @param  LEDx LED Instance
  * @param  LEDS[]: 64Bits。LEDS[0]: 0~31 Bit, LEDS[1]: 32~63 Bit  
  * @note   support for the LEDS[] array        
  * @retval None
  */
__STATIC_INLINE void LL_LED_SetArray(LED_TypeDef *LEDx, uint32_t LEDS[])
{
    WRITE_REG(LEDx->SCR1, LEDS[0]);
    WRITE_REG(LEDx->SCR2, LEDS[1]);
}

/**
  * @brief  Reset the state of the LED
  * @rmtoll SCR1           Dx (x= 0..31)          LL_LED_ResetBits\n
  * @rmtoll SCR2           Dx (x= 32..63)         LL_LED_ResetBits\n
  * @param  LEDx LED Instance
  * @param  LEDS[]: 64Bits。LEDS[0]: 0~31 Bit, LEDS[1]: 32~63 Bit  
  * @note   support for the LEDS[] array        
  * @retval None
  */
__STATIC_INLINE void LL_LED_ResetArray(LED_TypeDef *LEDx, uint32_t LEDS[])
{
    CLEAR_BIT(LEDx->SCR1, LEDS[0]);
    CLEAR_BIT(LEDx->SCR2, LEDS[1]);
}

/**
  * @brief  Get 64 Leds ON/OFF Status and Put the value into LEDS[]
  * @rmtoll SCR1           Dx (x= 0..31)          LL_LED_GetBits\n
  * @rmtoll SCR2           Dx (x= 32..63)         LL_LED_GetBits\n
  * @param  LEDx LED Instance
  * @param  LEDS[]: 64Bits。LEDS[0]: 0~31 Bit, LEDS[1]: 32~63 Bit    
  * @note   support for the LEDS[] array         
  * @retval None
  */
__STATIC_INLINE void LL_LED_GetArray(LED_TypeDef *LEDx, uint32_t LEDS[])
{
    LEDS[0] =  (READ_REG(LEDx->SCR1));
    LEDS[1] =  (READ_REG(LEDx->SCR2));
}

/**
  * @}
  */

/** @defgroup LED_LL_EF_BIT_Configuration Configure the LED Bit
  * @{
  */

/**
  * @brief  Set the bit(ON) of the LED
  * @rmtoll SCR1           Dx (x= 0..31)          LL_LED_SetBit\n
  * @rmtoll SCR2           Dx (x= 32..63)         LL_LED_SetBit\n
  * @param  LEDx LED Instance
  * @param  LED_ID LL_LED_Dx (x=0..63)
  *         This parameter can be one of the following values: 
  *         @arg @ref LL_LED_D0
  *         @arg @ref LL_LED_D1
  *         @arg @ref LL_LED_D2 
  *         @arg @ref LL_LED_D3
  *         @arg @ref LL_LED_D4
  *          .
  *          .
  *          .
  *         @arg @ref LL_LED_D63
  * @retval None
  */
__STATIC_INLINE void LL_LED_SetBit(LED_TypeDef *LEDx, uint32_t LED_ID)
{
    if(LED_ID < 32)
    {
     SET_BIT(LEDx->SCR1, 1<<LED_ID); 
    }
    else
    {
     LED_ID -= 32;   
     SET_BIT(LEDx->SCR2, 1<<LED_ID); 
    }
}

/**
  * @brief  Set the bit(OFF) of the LED
  * @rmtoll SCR1           Dx (x= 0..31)          LL_LED_ResetBit\n
  * @rmtoll SCR2           Dx (x= 32..63)         LL_LED_ResetBit\n
  * @param  LEDx LED Instance
  * @param  LED_ID LL_LED_Dx (x=0..63)
  *         This parameter can be one of the following values: 
  *         @arg @ref LL_LED_D0
  *         @arg @ref LL_LED_D1
  *         @arg @ref LL_LED_D2 
  *         @arg @ref LL_LED_D3
  *         @arg @ref LL_LED_D4
  *          .
  *          .
  *          .
  *         @arg @ref LL_LED_D63   
  * @retval None
  */
__STATIC_INLINE void LL_LED_ResetBit(LED_TypeDef *LEDx, uint32_t LED_ID)
{
    if(LED_ID < 32)
    {
       CLEAR_BIT(LEDx->SCR1, 1<<LED_ID);
    }
    else
    {
       LED_ID -= 32;   
       CLEAR_BIT(LEDx->SCR2, 1<<LED_ID); 
    }
}

/**
  * @brief  Checks if the LED is ON
  * @rmtoll SCR1           Dx (x= 0..31)          LL_LED_GetBit\n
  * @rmtoll SCR2           Dx (x= 32..63)         LL_LED_GetBit\n
  * @param  LEDx LED Instance
  * @param  LED_ID LL_LED_Dx (x=0..63)
  *         This parameter can be one of the following values: 
  *         @arg @ref LL_LED_D0
  *         @arg @ref LL_LED_D1
  *         @arg @ref LL_LED_D2 
  *         @arg @ref LL_LED_D3
  *         @arg @ref LL_LED_D4
  *          .
  *          .
  *          .
  *         @arg @ref LL_LED_D63   
  * @retval State of bit (1 or 0).
  *         1 : LED ON
  *         0 : LED OFF
  */
__STATIC_INLINE uint32_t LL_LED_GetBit(LED_TypeDef *LEDx, uint32_t LED_ID)
{
    if(LED_ID < 32)
    {
      return ((READ_BIT(LEDx->SCR1, 1<<LED_ID) == (1<<LED_ID)) ? 1UL : 0UL);
    }
    else
    {
      LED_ID -= 32;
      return ((READ_BIT(LEDx->SCR2, 1<<LED_ID) == (1<<LED_ID)) ? 1UL : 0UL);
    }
}

/**
  * @brief  Set the On-period(LED_T1) of the LED
  * @rmtoll OPSR1           Sx (x= 0..31)          LL_LED_SetOPS\n
  * @rmtoll OPSR2           Sx (x= 32..63)         LL_LED_SetOPS\n
  * @param  LEDx LED Instance
  * @param  LED_ID LL_LED_Dx (x=0..63)
  *         This parameter can be one of the following values: 
  *         @arg @ref LL_LED_D0
  *         @arg @ref LL_LED_D1
  *         @arg @ref LL_LED_D2 
  *         @arg @ref LL_LED_D3
  *         @arg @ref LL_LED_D4
  *          .
  *          .
  *          .
  *         @arg @ref LL_LED_D63
  * @retval None
  */
__STATIC_INLINE void LL_LED_SetOnPeriodTime(LED_TypeDef *LEDx, uint32_t LED_ID)
{
    if(LED_ID < 32)
    {
     SET_BIT(LEDx->OPSR1, 1<<LED_ID); 
    }
    else
    {
     LED_ID -= 32;   
     SET_BIT(LEDx->OPSR2, 1<<LED_ID); 
    }
}

/**
  * @brief  Reset the On-period(LED_T0) of the LED
  * @rmtoll OPSR1           Sx (x= 0..31)          LL_LED_ResetOPS\n
  * @rmtoll OPSR2           Sx (x= 32..63)         LL_LED_ResetOPS\n
  * @param  LEDx LED Instance
  * @param  LED_ID LL_LED_Dx (x=0..63)
  *         This parameter can be one of the following values: 
  *         @arg @ref LL_LED_D0
  *         @arg @ref LL_LED_D1
  *         @arg @ref LL_LED_D2 
  *         @arg @ref LL_LED_D3
  *         @arg @ref LL_LED_D4
  *          .
  *          .
  *          .
  *         @arg @ref LL_LED_D63   
  * @retval None
  */
__STATIC_INLINE void LL_LED_ResetOnPeriodTime(LED_TypeDef *LEDx, uint32_t LED_ID)
{
    if(LED_ID < 32)
    {
       CLEAR_BIT(LEDx->OPSR1, 1<<LED_ID);
    }
    else
    {
       LED_ID -= 32;   
       CLEAR_BIT(LEDx->OPSR2, 1<<LED_ID); 
    }
}

/**
  * @brief  Get the LED is LED_T1 or LED_T0
  * @rmtoll OPSR1           Sx (x= 0..31)          LL_LED_GetOPS\n
  * @rmtoll OPSR2           Sx (x= 32..63)         LL_LED_GetOPS\n
  * @param  LEDx LED Instance
  * @param  LED_ID LL_LED_Dx (x=0..63)
  *         This parameter can be one of the following values: 
  *         @arg @ref LL_LED_D0
  *         @arg @ref LL_LED_D1
  *         @arg @ref LL_LED_D2 
  *         @arg @ref LL_LED_D3
  *         @arg @ref LL_LED_D4
  *          .
  *          .
  *          .
  *         @arg @ref LL_LED_D63   
  * @retval State of bit (1 or 0).
  *         1 : LED_T1
  *         0 : LED_T0
  */
__STATIC_INLINE uint32_t LL_LED_GetOnPeriodTime(LED_TypeDef *LEDx, uint32_t LED_ID)
{
    if(LED_ID < 32)
    {
      return ((READ_BIT(LEDx->OPSR1, 1<<LED_ID) == (1<<LED_ID)) ? 1UL : 0UL);
    }
    else
    {
      LED_ID -= 32;
      return ((READ_BIT(LEDx->OPSR2, 1<<LED_ID) == (1<<LED_ID)) ? 1UL : 0UL);
    }
}

/**
  * @}
  */


/** @defgroup LED_LL_EF_COM_Management Current Management
  * @{
  */

/**
  * @brief  Enable the COM of the LED
  * @rmtoll COMENR           COMENx (x= 0..8)          LL_LED_EnableCOM\n
  * @param  LEDx LED Instance
  * @param  COMENx  
  *         This parameter can be one of the following values: 
  *         LED_COMENR_COMEN8
  *         LED_COMENR_COMEN7
  *         LED_COMENR_COMEN6
  *         LED_COMENR_COMEN5
  *         LED_COMENR_COMEN4
  *         LED_COMENR_COMEN3
  *         LED_COMENR_COMEN2
  *         LED_COMENR_COMEN1
  *         LED_COMENR_COMEN0
  * @note   Only apply for one bit, Config invalid if over one bit       
  *         When in cyclic scan mode or interrupt scan mode, 
  *         COMENx is configured by hardware       
  * @retval None
  */
__STATIC_INLINE void LL_LED_EnableHighCurrent(LED_TypeDef *LEDx, uint32_t COMENx)
{
    WRITE_REG(LEDx->COMENR, COMENx);
}

/**
  * @brief  Disable the COM of the LED
  * @rmtoll COMENR           COMENx (x= 0..8)          LL_LED_DisableCOM\n
  * @param  LEDx LED Instance
  * @param  COMENx  
  *         This parameter can be one of the following values: 
  *         LED_COMENR_COMEN8
  *         LED_COMENR_COMEN7
  *         LED_COMENR_COMEN6
  *         LED_COMENR_COMEN5
  *         LED_COMENR_COMEN4
  *         LED_COMENR_COMEN3
  *         LED_COMENR_COMEN2
  *         LED_COMENR_COMEN1
  *         LED_COMENR_COMEN0
  * @note   Only apply for one bit, Config invalid if over one bit       
  *         When in cyclic scan mode or interrupt scan mode, 
  *         COMENx is configured by hardware 
  * @retval None
  */
__STATIC_INLINE void LL_LED_DisableHighCurrent(LED_TypeDef *LEDx, uint32_t COMENx)
{
    CLEAR_BIT(LEDx->COMENR, COMENx);
}

/**
  * @brief  Check if the COM of the LED is enabled
  * @rmtoll COMENR           COMENx (x= 0..8)          LL_LED_IsEnabledCOM\n
  * @param  LEDx LED Instance
  * @param  COMENx  
  *         This parameter can be one of the following values: 
  *         LED_COMENR_COMEN8
  *         LED_COMENR_COMEN7
  *         LED_COMENR_COMEN6
  *         LED_COMENR_COMEN5
  *         LED_COMENR_COMEN4
  *         LED_COMENR_COMEN3
  *         LED_COMENR_COMEN2
  *         LED_COMENR_COMEN1
  *         LED_COMENR_COMEN0
  * @note   Only apply for one bit, Config invalid if over one bit
  *         When in cyclic scan mode or interrupt scan mode, 
  *         COMENx is configured by hardware       
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_LED_IsEnabledHighCurrent(LED_TypeDef *LEDx, uint32_t COMENx)
{
    return ((READ_BIT(LEDx->COMENR, COMENx) == (COMENx)) ? 1UL : 0UL);
}

/**
  * @brief  Get the value of COMENR (In Scan mode)
  * @rmtoll COMENR           COMENx (x= 0..8)          LL_LED_IsEnabledCOM\n
  * @param  LEDx LED Instance    
  * @note   When in cyclic scan mode or interrupt scan mode, 
  *         COMENx is configured by hardware       
  * @retval This parameter can be one of the following values:
 *          0x01F : 4*4 array
 *          0x03F : 5*5 array
 *          0x07F : 6*6 array
 *          0x07F : 6*7 array
 *          0x0FF : 7*7 array
 *          0x0FF : 7*8 array
 *          0x1FF : 8*8 array
  */
__STATIC_INLINE uint32_t LL_LED_GetHighCurrent(LED_TypeDef *LEDx)
{
    return(READ_REG(LEDx->COMENR));
}

/**
  * @}
  */

/** @defgroup LED_LL_EF_FLAG_Management FLAG Management
  * @{
  */

/**
  * @brief  Get the LED interrupt flag.
  * @rmtoll ICDR           LED_INT            LL_LED_IsActiveFlag_IT
  * @param  LEDx LED Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_LED_IsActiveFlag_IT(LED_TypeDef *LEDx)
{
  return ((READ_BIT(LEDx->ICDR, LL_LED_IT_INT) == (LL_LED_IT_INT)) ? 1UL : 0UL);
}

/**
  * @brief  Clear the LED interrupt flag.
  * @rmtoll ICDR           LED_INT            LL_LED_ClearFlag_IT
  * @param  LEDx LED Instance
  * @retval None
  */
__STATIC_INLINE void LL_LED_ClearFlag_IT(LED_TypeDef *LEDx)
{
  CLEAR_BIT(LEDx->ICDR, LL_LED_IT_INT);
}

/**
  * @}
  */

/**
  * @}
  */

#if defined(USE_FULL_LL_DRIVER)
/** @defgroup LED_LL_EF_Init Initialization and de-initialization functions
  * @{
  */

ErrorStatus LL_LED_DeInit(LED_TypeDef *LEDx);
ErrorStatus LL_LED_Init(LED_TypeDef *LEDx, LL_LED_InitTypeDef * LED_InitStruct);
void LL_LED_StructInit(LL_LED_InitTypeDef* LED_InitStruct);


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

#ifdef __cplusplus
}
#endif

#endif /* __YS32T031_LED_H */
