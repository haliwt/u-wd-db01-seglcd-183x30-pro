#ifndef __BSP_LED_H
#define __BSP_LED_H
#include "main.h"


#define LED_POWER_ON()          do{LED_POWER_GPIO_Port->BSRR =(uint32_t)LL_LED_POWER_Pin<<16 ;}while(0)//{GPIO_ResetBits(LED_POWER_GPIO_PORT, LED_POWER_PIN);}
#define LED_POWER_OFF()         do{LED_POWER_GPIO_Port->BSRR = LL_LED_POWER_Pin;}while(0)//GPIO_SetBits(LED_POWER_GPIO_PORT, LED_POWER_PIN);}
#define LED_POWER_TOGGLE()      do{LED_POWER_GPIO_Port->ODR ^= LL_LED_POWER_Pin;}while(0)//GPIO_TogglePin(LED_POWER_GPIO_PORT, LED_POWER_PIN)





#define LED_TIME_ON()          do{LED_TIME_GPIO_Port ->BSRR = LL_LED_TIME_Pin;}while(0)
#define LED_TIME_OFF()         do{LED_TIME_GPIO_Port ->BSRR = (uint32_t)LL_LED_TIME_Pin<<16;}while(0) 

 




void Lcd_PowerOn_Fun(void);

void Lcd_PowerOff_Fun(void);

void Panel_Led_OnOff_RunCmd(void (*panelledHandler)(void));


void Panel_Led_OnOff_Function(void);

void lcd_power_off_light_off(void);








#endif 

