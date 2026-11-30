/**
  ******************************************************************************
  * @file    ys32t031_ll_vrefbuf.h
  * @author  YS Application Team
  * @brief   Header file of VREFBUF LL module.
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
#ifndef YS32T031_LL_VREFBUF_H
#define YS32T031_LL_VREFBUF_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "ys32t031.h"
#include "ys32t031_ll_rcc.h"
#include "ys32t031_ll_utils.h"
#include "ys32t031_ll_bus.h"
#include "ys32t031_ll_pwr.h"

/** @addtogroup YS32T031_LL_Driver
  * @{
  */

#if defined(VREFBUF)

/** @defgroup VREFBUF_LL VREFBUF
  * @{
  */

/* Private types -------------------------------------------------------------*/
typedef struct
{
  uint32_t vref_latency;		
  uint32_t vref_tmp;
  uint32_t vref_pllmull;
  uint32_t vref_pllsource;
  uint32_t vref_hsiClk;	
  uint32_t vref_hsiDiv;		
  uint32_t vref_hclk;		
  uint32_t vref_pclk;	
	uint32_t vref_hseClk;
	uint32_t vref_lseClk;	
	uint32_t vref_tick;	
}LL_VREF_ClocksTypeDef;	
/* Private variables ---------------------------------------------------------*/
/* Private constants ---------------------------------------------------------*/
/* Private macros ------------------------------------------------------------*/
/* Exported types ------------------------------------------------------------*/
/* Exported constants --------------------------------------------------------*/
/** @defgroup VREFBUF_LL_Exported_Constants VREFBUF Exported Constants
  * @{
  */
#define LL_VREFBUF_ADC_VREF          VREFBUF_CSR_VREF_SEL_VREF     /*!< VREF as the ADC reference voltage selection */
#define LL_VREFBUF_ADC_VCC           VREFBUF_CSR_VREF_SEL_VCC      /*!< VCC as the ADC reference voltage selection */
#define LL_VREFBUF_ADC_VREFBUF       VREFBUF_CSR_VREF_SEL_VREFBUF  /*!< VREFBUF as the ADC reference voltage selection */

/**
  * @}
  */

/* Exported macro ------------------------------------------------------------*/
/** @defgroup VREFBUF_LL_Exported_Macros VREFBUF Exported Macros
  * @{
  */

/** @defgroup VREFBUF_LL_EM_WRITE_READ Common Write and read registers Macros
  * @{
  */

/**
  * @brief  Write a value in VREFBUF register
  * @param  __INSTANCE__ VREFBUF Instance
  * @param  __REG__ Register to be written
  * @param  __VALUE__ Value to be written in the register
  * @retval None
  */
#define LL_VREFBUF_WriteReg(__INSTANCE__, __REG__, __VALUE__) WRITE_REG(__INSTANCE__->__REG__, (__VALUE__))

/**
  * @brief  Read a value in VREFBUF register
  * @param  __INSTANCE__ VREFBUF Instance
  * @param  __REG__ Register to be read
  * @retval Register value
  */
#define LL_VREFBUF_ReadReg(__INSTANCE__, __REG__) READ_REG(__INSTANCE__->__REG__)
/**
  * @}
  */

/**
  * @}
  */


/* Exported functions --------------------------------------------------------*/
/** @defgroup VREFBUF_LL_Exported_Functions VREFBUF Exported Functions
  * @{
  */
/** @defgroup VREFBUF_LL_EF_Configuration Configuration
  * @{
  */

/**
  * @brief  Config HSI 48M 128Div.
  * @param  None
  * @retval None
  */
__STATIC_INLINE void SystemClock_ConfigHSI48(void)
{
	FLASH->ACR = 0x03;
	while(FLASH->ACR != 0x03)
	{
	}
	
	LL_RCC_HSI_SetCalibFreq(LL_RCC_HSICALIBRATION_16MHz);            
	LL_RCC_HSI_SetDiv(LL_RCC_HSI_DIV_1);  	
	LL_RCC_HSI_Enable();                                       
	while(LL_RCC_HSI_IsReady() != 1);	
	
	LL_RCC_SetSysClkSource(LL_RCC_SYS_CLKSOURCE_HSI);
	while(LL_RCC_GetSysClkSource() != LL_RCC_SYS_CLKSOURCE_STATUS_HSI);		
	
	LL_RCC_HSI_SetCalibFreq(LL_RCC_HSICALIBRATION_48MHz);            
	LL_RCC_HSI_SetDiv(LL_RCC_HSI_DIV_128);                          

	LL_RCC_SetAHBPrescaler(LL_RCC_SYSCLK_DIV_2);                      
	LL_RCC_SetAPB1Prescaler(LL_RCC_APB1_DIV_1);                       
	LL_RCC_SetSysClkSource(LL_RCC_SYS_CLKSOURCE_HSI);
	while(LL_RCC_GetSysClkSource() != LL_RCC_SYS_CLKSOURCE_STATUS_HSI);	
	
	LL_Init1msTick(187500);
	LL_SetSystemCoreClock(187500);
}	

/**
  * @brief  Obtain the currently configured clock.
  * @retval None
  */
__STATIC_INLINE void Get_Current_SystemClock(LL_VREF_ClocksTypeDef* Vref_Clocks)
{
	LL_RCC_ClocksTypeDef RCC_Clock = {0};
	
	Vref_Clocks->vref_latency = FLASH->ACR & 0x03;
	
  Vref_Clocks->vref_tmp = (RCC->CFGR>>RCC_CFGR_SWS_Pos) & 0x07;
  switch (Vref_Clocks->vref_tmp)
  {
    case 0x00:  /* HSI used as system clock */
			Vref_Clocks->vref_hsiClk = (RCC->ICSCR >> RCC_ICSCR_HSI_FS_Pos) & 0x03;
      Vref_Clocks->vref_hsiDiv = (RCC->CR>>RCC_CR_HSIDIV_Pos) & 0x07;
      break;
    case 0x01:  /* HSE used as system clock */
			Vref_Clocks->vref_hseClk = (RCC->ECSCR >> RCC_ECSCR_HSE_FREQ_Pos) & 0x03;
      break;
    case 0x02:  /* PLL used as system clock */
      /* Get PLL clock source and multiplication factor ----------------------*/
      Vref_Clocks->vref_pllmull = (RCC->CFGR & RCC_CFGR_PLLMUL)>>RCC_CFGR_PLLMUL_Pos;
      Vref_Clocks->vref_pllsource = RCC->PLLCFGR & RCC_PLLCFGR_PLLSRC;
      if (Vref_Clocks->vref_pllsource == 0x00)
      {
        /* HSI oscillator clock divided by 2 selected as PLL clock entry */
				Vref_Clocks->vref_hsiClk = (RCC->ICSCR >> RCC_ICSCR_HSI_FS_Pos) & 0x03;
				Vref_Clocks->vref_hsiDiv = (RCC->CR>>RCC_CR_HSIDIV_Pos) & 0x07;
      }
			else
			{
				Vref_Clocks->vref_hseClk = (RCC->ECSCR >> RCC_ECSCR_HSE_FREQ_Pos) & 0x03;
			}
      break;  
    case 0x03:  /* LSI used as system clock */
      break;
    case 0x04:  /* LSE used as system clock */
			Vref_Clocks->vref_lseClk = (RCC->ECSCR >> RCC_ECSCR_LSE_DRIVER_Pos) & 0x03;
      break;
  }
	
	Vref_Clocks->vref_hclk = (RCC->CFGR>>RCC_CFGR_HPRE_Pos) & 0x0f;
	Vref_Clocks->vref_pclk = (RCC->CFGR>>RCC_CFGR_PPRE_Pos) & 0x07;
	
	LL_RCC_GetSystemClocksFreq(&RCC_Clock);
	Vref_Clocks->vref_tick = RCC_Clock.HCLK_Frequency;
}

/**
  * @brief  Config original System clock.
  * @retval None
  */
__STATIC_INLINE void Config_Original_SystemClock(LL_VREF_ClocksTypeDef* Vref_Clocks)
{
		int i = 0;
		
		if(Vref_Clocks->vref_tmp == 0x00)  /* HSI used as system clock */
		{
			if(Vref_Clocks->vref_hsiClk == 0x00)
				LL_RCC_HSI_SetCalibFreq(LL_RCC_HSICALIBRATION_48MHz);
			else if(Vref_Clocks->vref_hsiClk == 0x01)
				LL_RCC_HSI_SetCalibFreq(LL_RCC_HSICALIBRATION_36MHz);
			else if(Vref_Clocks->vref_hsiClk == 0x02)
				LL_RCC_HSI_SetCalibFreq(LL_RCC_HSICALIBRATION_24MHz);
			else
				LL_RCC_HSI_SetCalibFreq(LL_RCC_HSICALIBRATION_16MHz);
						
			LL_RCC_HSI_SetDiv((Vref_Clocks->vref_hsiDiv << RCC_CR_HSIDIV_Pos));
			LL_RCC_HSI_Enable();                                           
			while(LL_RCC_HSI_IsReady() != 1);
              
			LL_RCC_SetSysClkSource(LL_RCC_SYS_CLKSOURCE_HSI);                   
			while(LL_RCC_GetSysClkSource() != LL_RCC_SYS_CLKSOURCE_STATUS_HSI);			
		}
		else if(Vref_Clocks->vref_tmp == 0x01)  /* HSE used as system clock */
		{
			LL_RCC_HSE_SetFreqRegion((Vref_Clocks->vref_hseClk << RCC_ECSCR_HSE_FREQ_Pos));	
			LL_RCC_HSE_Enable();                           
			while(LL_RCC_HSE_IsReady() != 1);
			
			for(i = 1000; i > 0; i--);
			LL_RCC_SetSysClkSource(LL_RCC_SYS_CLKSOURCE_HSE);
			while(LL_RCC_GetSysClkSource() != LL_RCC_SYS_CLKSOURCE_STATUS_HSE);				
		}
		else if(Vref_Clocks->vref_tmp == 0x02)  /* PLL used as system clock */
		{
			if(Vref_Clocks->vref_pllsource == 0x00)  /* HSI as PLL source */
			{
				if(Vref_Clocks->vref_hsiClk == 0x00)
					LL_RCC_HSI_SetCalibFreq(LL_RCC_HSICALIBRATION_48MHz);
				else if(Vref_Clocks->vref_hsiClk == 0x01)
					LL_RCC_HSI_SetCalibFreq(LL_RCC_HSICALIBRATION_36MHz);
				else if(Vref_Clocks->vref_hsiClk == 0x02)
					LL_RCC_HSI_SetCalibFreq(LL_RCC_HSICALIBRATION_24MHz);
				else
					LL_RCC_HSI_SetCalibFreq(LL_RCC_HSICALIBRATION_16MHz);		

				LL_RCC_HSI_Enable(); 
				while(LL_RCC_HSI_IsReady() != 1);
				LL_RCC_PLL_Enable();  
				while(LL_RCC_PLL_IsReady() != 1);
				LL_RCC_PLL_ConfigDomain_SYS(LL_RCC_PLLSOURCE_HSI, (Vref_Clocks->vref_pllmull<<RCC_CFGR_PLLMUL_Pos));
				LL_RCC_SetSysClkSource(LL_RCC_SYS_CLKSOURCE_PLL);
				while(LL_RCC_GetSysClkSource() != LL_RCC_SYS_CLKSOURCE_STATUS_PLL);
			}
			else  /* HSE as PLL source */
			{
				LL_RCC_HSE_SetFreqRegion((Vref_Clocks->vref_hseClk << RCC_ECSCR_HSE_FREQ_Pos));	
				LL_RCC_HSE_Enable();                           
				while(LL_RCC_HSE_IsReady() != 1);		
				LL_RCC_PLL_Enable(); 
				while(LL_RCC_PLL_IsReady() != 1);
				LL_RCC_PLL_ConfigDomain_SYS(LL_RCC_PLLSOURCE_HSE, (Vref_Clocks->vref_pllmull<<RCC_CFGR_PLLMUL_Pos));
				LL_RCC_SetSysClkSource(LL_RCC_SYS_CLKSOURCE_PLL);
				while(LL_RCC_GetSysClkSource() != LL_RCC_SYS_CLKSOURCE_STATUS_PLL);
			}
		}
		else if(Vref_Clocks->vref_tmp == 0x03)  /* LSI used as system clock */
		{
			LL_RCC_LSI_Enable(); 
			LL_RCC_SetSysClkSource(LL_RCC_SYS_CLKSOURCE_LSI);
			while(LL_RCC_GetSysClkSource() != LL_RCC_SYS_CLKSOURCE_STATUS_LSI);
		}
		else if(Vref_Clocks->vref_tmp == 0x04)  /* LSE used as system clock */
		{
			LL_APB1_GRP1_EnableClock(LL_APB1_GRP1_PERIPH_PWR);
			LL_PWR_EnableBkUpAccess();	
				
			LL_RCC_LSE_SetDriver((Vref_Clocks->vref_lseClk << RCC_ECSCR_LSE_DRIVER_Pos));
			LL_RCC_LSE_Enable(); 
			while(LL_RCC_LSE_IsReady() != 1);
			LL_RCC_SetSysClkSource(LL_RCC_SYS_CLKSOURCE_LSE);
			while(LL_RCC_GetSysClkSource() != LL_RCC_SYS_CLKSOURCE_STATUS_LSE);
		}
		
		LL_RCC_SetAHBPrescaler((Vref_Clocks->vref_hclk<<RCC_CFGR_HPRE_Pos));   
		LL_RCC_SetAPB1Prescaler((Vref_Clocks->vref_pclk<<RCC_CFGR_PPRE_Pos));     
		FLASH->ACR = Vref_Clocks->vref_latency;
		while(FLASH->ACR != Vref_Clocks->vref_latency)
		{
		}		
		
		LL_Init1msTick(Vref_Clocks->vref_tick);
		LL_SetSystemCoreClock(Vref_Clocks->vref_tick);			
}

/**
  * @brief  ENABLE the VREFBUF
  * @rmtoll CSR           ENVR           LL_VREFBUF_Enable
  * @param  VREFBUFx VREFBUF Instance
  * @retval None
  */
__STATIC_INLINE void LL_VREFBUF_Enable(VREFBUF_TypeDef *VREFBUFx)
{
	LL_VREF_ClocksTypeDef vref_clock = {0};
	Get_Current_SystemClock(&vref_clock);
	SystemClock_ConfigHSI48();
	
  SET_BIT(VREFBUFx->CSR, VREFBUF_CSR_ENVR);
	
	Config_Original_SystemClock(&vref_clock);
}

/**
  * @brief  DISABLE the VREFBUF
  * @rmtoll CSR           ENVR           LL_VREFBUF_Disable
  * @param  VREFBUFx VREFBUF Instance
  * @retval None
  */
__STATIC_INLINE void LL_VREFBUF_Disable(VREFBUF_TypeDef *VREFBUFx)
{
  CLEAR_BIT(VREFBUFx->CSR, VREFBUF_CSR_ENVR);
}

/**
  * @brief  Checks if VREFBUF is enabled
  * @rmtoll CSR           ENVR          LL_VREFBUF_IsEnabled
  * @param  VREFBUFx VREFBUF Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_VREFBUF_IsEnabled(VREFBUF_TypeDef *VREFBUFx)
{
  return ((READ_BIT(VREFBUFx->CSR, VREFBUF_CSR_ENVR) == (VREFBUF_CSR_ENVR)) ? 1UL : 0UL);
}

/**
  * @brief  Select the ADC reference voltage.
  * @rmtoll CSR          VREF_SEL         LL_VREFBUF_SetADCVref
  * @param  VREFBUFx VREFBUF Instance
  * @param  VrefConfig This parameter can be one of the following values:
  *         @arg @ref LL_VREFBUF_ADC_VREF
  *         @arg @ref LL_VREFBUF_ADC_VCC
  *         @arg @ref LL_VREFBUF_ADC_VREFBUF
  * @retval None
  */
__STATIC_INLINE void LL_VREFBUF_SetADCVref(VREFBUF_TypeDef *VREFBUFx, uint32_t VrefConfig)
{
  MODIFY_REG(VREFBUFx->CSR, LL_VREFBUF_ADC_VREFBUF, VrefConfig);
}

/**
  * @brief  Get the ADC reference voltage.
  * @rmtoll CSR          VREF_SEL         LL_VREFBUF_GetADCVref
  * @param  VREFBUFx VREFBUF Instance
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_VREFBUF_ADC_VREF
  *         @arg @ref LL_VREFBUF_ADC_VCC
  *         @arg @ref LL_VREFBUF_ADC_VREFBUF
  */
__STATIC_INLINE uint32_t LL_VREFBUF_GetADCVref(VREFBUF_TypeDef *VREFBUFx)
{
  return (READ_BIT(VREFBUFx->CSR, LL_VREFBUF_ADC_VREFBUF));
}

/**
  * @brief  Set the Calibration value.
  * @rmtoll CCR          TRIM_VREF         LL_VREFBUF_SetTrim
  * @param  TrimValue This parameter can be a number below 0x07
  * @retval None
  */
__STATIC_INLINE void LL_VREFBUF_SetTrim(uint32_t TrimValue)
{
  WRITE_REG(VREFBUF->CCR, TrimValue);
}

/**
  * @brief  Get the Calibration value.
  * @rmtoll CCR          TRIM_VREF         LL_VREFBUF_GetTrim
  * @param  VREFBUFx VREFBUF Instance
  * @retval Returned value can be a number below 0x07
  */
__STATIC_INLINE uint32_t LL_VREFBUF_GetTrim(VREFBUF_TypeDef *VREFBUFx)
{
  return (uint32_t)(READ_REG(VREFBUFx->CCR));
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

#endif /* VREFBUF */
  
/**
  * @}
  */

#ifdef __cplusplus
}
#endif

#endif /* YS32T031_LL_VREFBUF_H */

