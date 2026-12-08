#ifndef __BSP_APP_POWER_H
#define __BSP_APP_POWER_H
#include "ys32t031.h"
#include "main.h"




void display_timer_and_beijing_time_handler(void);
void disp_time_colon_fun(void);

void direct_temperature_compraison_handler(void);

void auto_recover_lcd_backlight(void);

void wake_backlight_handler(void);

#endif 

