#ifndef __GPIO_H
#define __GPIO_H
#include "ys32t031.h"
#include "main.h"

//BACKLIGHT CONTROL GPIO

#define BL_CTL_GPIO_Port GPIOA
#define LL_BL_CTL_Pin LL_GPIO_PIN_15

//KEY INPUT GPIO 
#define KEY_UP_GPIO_Port 				GPIOB
#define LL_KEY_UP_Pin 					LL_GPIO_PIN_0

#define KEY_MODE_GPIO_Port 				GPIOB
#define LL_KEY_MODE_Pin 				LL_GPIO_PIN_1

#define KEY_POWER_GPIO_Port 			GPIOB
#define LL_KEY_POWER_Pin 				LL_GPIO_PIN_2

#define KEY_DOWN_GPIO_Port 				GPIOB
#define LL_KEY_DOWN_Pin 				LL_GPIO_PIN_10

//LED GPIO 

#define LED_TIME_GPIO_Port GPIOB
#define LL_LED_TIME_Pin LL_GPIO_PIN_12

#define LED_POWER_GPIO_Port GPIOA
#define LL_LED_POWER_Pin LL_GPIO_PIN_1


//TM1639 GPIO INPUT
#define MCU_DIO_GPIO_Port GPIOF
#define LL_MCU_DIO_Pin LL_GPIO_PIN_9

#define MCU_CLK_GPIO_Port GPIOC
#define LL_MCU_CLK_Pin LL_GPIO_PIN_13

#define MCU_STB_GPIO_Port GPIOC
#define LL_MCU_STB_Pin LL_GPIO_PIN_14











void GPIO_Configuration(void);

#endif 


