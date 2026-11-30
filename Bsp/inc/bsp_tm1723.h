#ifndef __BSP_TM1723_H
#define __BSP_TM1723_H
#include "main.h"



#define TM1723_STB_SetHigh()      do{MCU_STB_GPIO_Port ->BSRR = LL_MCU_STB_Pin;}while(0) //LL_GPIO_SetOutputPin(TM1723_STB_GPIO_Port, TM1723_STB_Pin)
#define TM1723_STB_SetLow()       do{MCU_STB_GPIO_Port ->BSRR =(uint32_t)LL_MCU_STB_Pin<<16;}while(0)//LL_GPIO_ResetOutputPin(TM1723_STB_GPIO_Port, TM1723_STB_Pin)

#define TM1723_CLK_SetHigh()     do{MCU_CLK_GPIO_Port ->BSRR = LL_MCU_CLK_Pin ;}while(0)//LL_GPIO_SetOutputPin(TM1723_SCLK_GPIO_Port, TM1723_SCLK_Pin)
#define TM1723_CLK_SetLow()      do{MCU_CLK_GPIO_Port ->BSRR =(uint32_t)LL_MCU_CLK_Pin << 16 ;}while(0)//LL_GPIO_ResetOutputPin(TM1723_SCLK_GPIO_Port, TM1723_SCLK_Pin)

#define TM1723_DIO_SetHigh()      do{MCU_DIO_GPIO_Port ->BSRR = LL_MCU_DIO_Pin ;}while(0)//LL_GPIO_SetOutputPin(TM1723_DIO_GPIO_Port, TM1723_DIO_Pin)
#define TM1723_DIO_SetLow()       do{MCU_DIO_GPIO_Port ->BSRR =(uint32_t)LL_MCU_DIO_Pin << 16 ;}while(0)//LL_GPIO_ResetOutputPin(TM1723_DIO_GPIO_Port, TM1723_DIO_Pin)
 

void TM1723_Init(void);


void TM1723_DisplayDigit(uint8_t pos, uint8_t num);



#endif 
