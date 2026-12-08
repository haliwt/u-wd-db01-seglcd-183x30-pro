#include "bsp.h"

static void handle_works_time_mode(void);
static void handle_timer_time_mode(void);
static void disp_set_timer_time_handler(void) ;
static void handle_fan_warning_mode(void);
static void handle_ptc_warning_mode(void);
static void power_on_init_disp_time_numbers(void);
//static void works_timer_disp_numaber(void);
static void counter_time_timing_fun(void);
static void disp_timer_countdown(void);
static void fan_disp_speed_leaf(uint8_t disp);
static void disp_fan_speed_level(void);


/**************************************************************************************
*
*Function Name:void display_timer_and_beijing_time_handler(void)
*Function: all display times with content 
*Input Ref:
*Return Ref:
*
**************************************************************************************/
void display_timer_and_beijing_time_handler(void)
{

	switch(gpro_t.ui_time_mode) {
		case TIME_MODE_NORMAL:		handle_works_time_mode(); break;
		case TIME_MODE_TIMER:		handle_timer_time_mode(); break;
		case SETUP_TIMER:			disp_set_timer_time_handler() ; break;
		case FAN_WARNING:			handle_fan_warning_mode(); break;
		case PTC_WARNING:			handle_ptc_warning_mode(); break;
	}

}
/******************************************************************************
	*
	*Function Name:static void handle_works_time_mode(void)
	*Function: display of icon , "1" -> ON ,"0"-> OFF
	*Input Ref:NO
	*Return Ref:NO
	*
******************************************************************************/   
static void handle_works_time_mode(void)
{
     counter_time_timing_fun(); 
     disp_timer_countdown();

}
/**
* @brief 
* @note
* @param
* @return
*/
static void handle_timer_time_mode(void)
{
      
     if(gpro_t.gTimer_switch_timer > 3 && gpro_t.timer_set_success_flag== false){

            gpro_t.ui_time_mode = TIME_MODE_NORMAL ;
			gpro_t.key_adj_mode = TIME_MODE_NORMAL;  //2026-12-07
			gpro_t.g_ai_flag = true;
		    display_ai_icon(gpro_t.g_ai_flag) ;
			display_not_ai_timer_mode();
	        power_on_init_disp_time_numbers();
		}

     

	   if(gpro_t.key_mode_long_flag==true) return;
	 
       disp_timer_countdown();
       counter_time_timing_fun(); 
	   
   
    
}

/*************************************************************************
	*
	*Functin Name:void disp_timer_countdown(void)
	*Function : set up timer timing function
	*
	*
	*
*************************************************************************/
static void disp_timer_countdown(void)
{

     if(gpro_t.timer_set_success_flag == true){
      if(gpro_t.gTimer_seconds_counter > 59){ //
        
        gpro_t.gTimer_seconds_counter =0;
		#if  0   //TEST_UNIT
		  gpro_t.timer_time_minutes = gpro_t.timer_time_minutes -40;
        #else 
          gpro_t.timer_time_minutes --;
        

        #endif 
	    if(gpro_t.timer_time_minutes < 0){
		     gpro_t.timer_time_hours -- ;
			 gpro_t.timer_time_minutes =59;
           
			if(gpro_t.timer_time_hours < 0 ){

	         
			    gpro_t.timer_time_hours=0;
				gpro_t.timer_time_minutes=0;
            
                 gpro_t.g_power_flag= false; 
				 gpro_t.off_step  = 0;
                 SendData_PowerOnOff(0); //send power off cmd to mainboard.WT.EDIT 2024.11.17
                 tx_thread_sleep(2); //WT.EDIT 2026.01.04
                
		         
				 
				 SendData_Set_Command(0x10,0); //turn off-> don't buzzer sound :mainboard.WT.EDIT 2026.01.04
                 tx_thread_sleep(2); //WT.EDIT 2026.01.04
				}
            }

		  
           //sendCmdNote_to_threeData(0x6B,gpro_t.timer_time_hours,gpro_t.timer_time_minutes,gpro_t.gTimer_seconds_counter) ;
		   //tx_thread_sleep(2);
		   disp_fan_speed_and_time_handler();
      }
     }
  
}


/******************************************************************************
	*
	*Function Name:void counter_time_timing_fun(void)
	*Function: display of icon , "1" -> ON ,"0"-> OFF
	*Input Ref:NO
	*Return Ref:NO
	*
******************************************************************************/
static void counter_time_timing_fun(void)
{
  
   if(gpro_t.gTimer_disp_time_seconds >59){ //minute
		
		gpro_t.gTimer_disp_time_seconds=0;
        gpro_t.dispTime_minutes ++;
       
          
		if( gpro_t.dispTime_minutes > 59){
			 gpro_t.dispTime_minutes=0;
			 gpro_t.dispTime_hours ++;
		    
		if( gpro_t.dispTime_hours >23){
			 gpro_t.dispTime_hours=0;

		}

		}
      if(gpro_t.display_beijing_time_flag == 0){
	     // sendCmdNote_to_threeData(0x6C, gpro_t.dispTime_hours, gpro_t.dispTime_minutes,gpro_t.gTimer_disp_time_seconds);
	      //tx_thread_sleep(2);
	  }
	   disp_fan_speed_and_time_handler();
   	}
   

}


/**
* @brief 
* @note
* @param
* @return
*/
static void disp_set_timer_time_handler(void) 
{
   // static uint8_t tim_bit_1_hours, tim_bit_2_hours,tim_bit_1_minutes,tim_bit_2_minutes;

   // uint8_t mask;


    if(gpro_t.gTimer_key_timing < 4) {
        //tim_bit_2_hours = gpro_t.timer_time_hours / 10;//gpro_t.timer_time_hours / 10;
        //tim_bit_1_hours = gpro_t.timer_time_hours %10; //gpro_t.timer_time_hours % 10;

		//tim_bit_2_minutes = gpro_t.timer_time_minutes /10;//gpro_t.timer_time_minutes /10;
       // tim_bit_1_minutes = gpro_t.timer_time_minutes %10 ;//gpro_t.timer_time_minutes % 10;

        lcd_t.number5_low =  gpro_t.timer_time_hours / 10;//tim_bit_2_hours;
		lcd_t.number5_high = gpro_t.timer_time_hours / 10;//tim_bit_2_hours;
        lcd_t.number6_low =  gpro_t.timer_time_hours %10;//tim_bit_1_hours;
		lcd_t.number6_high = gpro_t.timer_time_hours %10;//tim_bit_1_hours;
		
        lcd_t.number7_low = gpro_t.timer_time_minutes /10;//tim_bit_2_minutes ;
		lcd_t.number7_high = gpro_t.timer_time_minutes /10;//tim_bit_2_minutes;
        lcd_t.number8_low = gpro_t.timer_time_minutes %10 ;//tim_bit_1_minutes ;
		lcd_t.number8_high= gpro_t.timer_time_minutes %10 ;//tim_bit_1_minutes;

        //mask = blink_on ? 0xFF : 0x0F; // 闪烁掩码
        //display_digits(mask, 1);
	

    } 
	else{
        gpro_t.key_adj_mode = false; //key mode is adj temperature value .2026-12-07
        gpro_t.key_mode_long_flag = false;
        gpro_t.gTimer_seconds_counter = 0;

        if (gpro_t.timer_time_hours != 0 && gpro_t.add_dec_key_be_pressed == true){
            gpro_t.timer_set_success_flag = true;
            gpro_t.ui_time_mode = TIME_MODE_TIMER ;//timer_time;
            gpro_t.g_ai_flag = false;
			gpro_t.add_dec_key_be_pressed = false;
			SendWifiData_To_Data(0x2B,gpro_t.timer_time_hours); // 设置定时时间的，时间小时
            tx_thread_sleep(2);
            

        }
		else if(gpro_t.timer_time_hours == 0 && gpro_t.add_dec_key_be_pressed == true){
            gpro_t.timer_set_success_flag = false;
            gpro_t.ui_time_mode = TIME_MODE_NORMAL;//TIME_MODE_NORMAL;
	        gpro_t.timer_time_minutes =0;
            gpro_t.g_ai_flag = true;
		    gpro_t.add_dec_key_be_pressed = false;
			SendWifiData_To_Data(0x2B,0);
            tx_thread_sleep(2);

		}
        else if(gpro_t.timer_set_success_flag == false){
            gpro_t.g_ai_flag = 1;
            gpro_t.ui_time_mode = TIME_MODE_NORMAL;
		     SendData_Set_Command(0x2B,0);//
             tx_thread_sleep(1);

			
        }
		else if( gpro_t.timer_set_success_flag == true){
			 gpro_t.g_ai_flag = false;
             gpro_t.ui_time_mode = TIME_MODE_TIMER;

		}
    }

    TIM1723_Write_Cmd(LUM_VALUE);
}

/**
* @brief 
* @note
* @param
* @return
*/

static void handle_fan_warning_mode(void)
{

	if(ptc_high_temperature_f  == 1){

		gpro_t.ui_time_mode = PTC_WARNING;

	}

         
}
/**
* @brief 
* @note
* @param
* @return
*/
static void handle_ptc_warning_mode(void)
{

    
         if(fan_warning_f == 1){

            gpro_t.ui_time_mode =FAN_WARNING;

            
         }

   
}
/******************************************************************************
	*
	*Function Name:static void power_on_init_disp_time_numbers(void)
	*Function: 显示时间的4位数字-小时:分钟
	*Input Ref:NO
	*Return Ref:NO
	*
******************************************************************************/
static void power_on_init_disp_time_numbers(void)
{
     
   
	TM1723_Write_Display_Data(0xC9,(T8_HUM+lcdNumber4_Low[lcd_t.number4_low]+lcdNumber5_High[lcd_t.number5_high]) & 0xff);

    TM1723_Write_Display_Data(0xCA,lcdNumber5_Low[lcd_t.number5_low]+lcdNumber6_High[lcd_t.number6_high]);//display digit
    if(gpro_t.disp_time_colon_flag==1)
     TM1723_Write_Display_Data(0xCB,TIME_COLON+lcdNumber6_Low[lcd_t.number6_low]+lcdNumber7_High[lcd_t.number7_high]);//d
    else 
		 TM1723_Write_Display_Data(0xCB,TIME_NO_COLON+lcdNumber6_Low[lcd_t.number6_low]+lcdNumber7_High[lcd_t.number7_high]);//d
    fan_disp_speed_leaf(1);

}

/******************************************************************************
	*
	*Function Name:static 
	*Function: 
	*Input Ref:NO
	*Return Ref:NO
	*
******************************************************************************/
static void fan_disp_speed_leaf(uint8_t disp)
{

    if(disp==0){

      TM1723_Write_Display_Data(0xCC,T14_NO+lcdNumber7_Low[lcd_t.number7_low]+lcdNumber8_High[lcd_t.number8_high]);//display "7,8'
      disp_fan_speed_level();
      TM1723_Write_Display_Data(0xCF,((T11+T16)& 0x05));//

    }
    else{

       TM1723_Write_Display_Data(0xCC,T14+lcdNumber7_Low[lcd_t.number7_low]+lcdNumber8_High[lcd_t.number8_high]);//display "t,c
       donot_disp_T13_icon_fan_speed_level();
       TM1723_Write_Display_Data(0xCF,((T16+T12+T10)&0x0B));//

    }



}
/******************************************************************************
	*
	*Function Name:static void disp_fan_speed_level(void)
	*Function: 
	*Input Ref: NO
	*Return Ref: NO
	*
******************************************************************************/
static void disp_fan_speed_level(void)
{

     if(gpro_t.disp_wind_speed_grade >66){
	 	TM1723_Write_Display_Data(0xCE,(T13+lcdNumber8_Low[lcd_t.number8_low]+ WIND_SPEED_FULL) & 0xff);
	  }
	  else if(gpro_t.connect_wifi_state ==1){ //WT.EDIT 2025.04.16 logic is not rigorous.
		  if(gpro_t.disp_wind_speed_grade >33 && gpro_t.disp_wind_speed_grade <67){
		     TM1723_Write_Display_Data(0xCE,(T13+lcdNumber8_Low[lcd_t.number8_low]+WIND_SPEED_TWO) & 0xff);

		  }
		  else if(gpro_t.disp_wind_speed_grade <34){
			 TM1723_Write_Display_Data(0xCE,(T13+lcdNumber8_Low[lcd_t.number8_low]+WIND_SPEED_ONE) & 0xff);
		  }
	  }

}

/******************************************************************************
	*
	*Function Name:static void power_on_init_disp_time_numbers(void)
	*Function: 显示时间的4位数字-小时:分钟
	*Input Ref:NO
	*Return Ref:NO
	*
******************************************************************************/
#if 0
static void works_timer_disp_numaber(void)
{

     switch(gpro_t.ui_time_mode){//switch(run_t.setup_timer_timing_item){

      case TIME_MODE_NORMAL:
        
         lcd_t.number5_low=(gpro_t.disp_time_hours ) /10;
         lcd_t.number5_high =lcd_t.number5_low;//(gpro_t.disp_time_hours) /10;

    	 lcd_t.number6_low = (gpro_t.disp_time_hours ) %10;;
    	 lcd_t.number6_high =  lcd_t.number6_low ;//(gpro_t.disp_time_hours ) %10;
         
         lcd_t.number7_low = (gpro_t.disp_time_minutes )/10;
    	 lcd_t.number7_high = lcd_t.number7_low;//(gpro_t.disp_time_minutes )/10;

    	 lcd_t.number8_low = (gpro_t.disp_time_minutes )%10;
    	 lcd_t.number8_high = lcd_t.number8_low ;//(gpro_t.disp_time_minutes )%10;

     
      
    
    break;


    case TIME_MODE_TIMER:
 

           	lcd_t.number5_low=(gpro_t.timer_time_minutes ) /10;
			lcd_t.number5_high =lcd_t.number5_low;//(gpro_t.timer_time_minutes) /10;

			lcd_t.number6_low = (gpro_t.timer_time_minutes ) %10;;
			lcd_t.number6_high = lcd_t.number6_low;//(gpro_t.timer_time_minutes ) %10;

			lcd_t.number7_low = (gpro_t.timer_time_minutes )/10;
			lcd_t.number7_high =lcd_t.number7_low ;//(gpro_t.timer_time_minutes)/10;

			lcd_t.number8_low = (gpro_t.timer_time_minutes)%10;
			lcd_t.number8_high = lcd_t.number8_low ;//(gpro_t.timer_time_minutes )%10;


    break;

    

     }

}
#endif 

/**
* @brief 
* @note // ====== 数码管显示 ======
* @param
* @return
*/
void disp_time_colon_fun(void)
{
     static uint8_t colon_flag;
	 /* 冒号闪烁计数器（与上面独立，保持原行为） */
    if (gpro_t.gTimer_colon_counter > 0) {
        gpro_t.gTimer_colon_counter = 0;
		
		colon_flag = colon_flag ^ 0x01;
   
        gpro_t.disp_time_colon_flag = (colon_flag != 0) ? 1 : 0;

		 /* 冒号根据全局标志显示/隐藏 */
	     // colon_base = gpro_t.disp_time_colon_flag ? TIME_COLON : TIME_NO_COLON;
         // TM1723_Write_Display_Data(0xCB,
               //   gpro_t.disp_time_colon_flag + lcdNumber6_Low[lcd_t.number6_low] + lcdNumber7_High[lcd_t.number7_high]);
    }

	#if 0
    if(gpro_t.send_cmd_0x19_waiting_ack ==1 && gpro_t.gTimer_waiting_ack > 1){
	     gpro_t.gTimer_waiting_ack = 0;
		 SendData_Set_Command(0x19,0x01); //两个小时休息 10分钟，到了。
	     tx_thread_sleep(2);

    }
	else if(gpro_t.send_cmd_0x19_waiting_ack ==2 && gpro_t.gTimer_waiting_ack > 1){
	     gpro_t.gTimer_waiting_ack = 0;
		 SendData_Set_Command(0x19,0); //两个小时休息 10分钟，到了。
	     tx_thread_sleep(2);

    }
	#endif 
            	
}

/****************************************************************
	*
	*Function Name :void direct_temperature_comparison_handler(void)
	*Function : 
	*Input Parameters :NO
	*Retrurn Parameter :NO
	*
*****************************************************************/
void direct_temperature_compraison_handler(void)
{
	if(gpro_t.set_up_temperature_value > gpro_t.dht11_temperature_value){
 
	   gpro_t.g_dry_flag = true; //gpro_t.gPtc=1;
	   ptc_prohibit_off_f = false;
	
	   SendData_Set_Command(0x23,1);
	   tx_thread_sleep(2);
	

	}
	else{

		gpro_t.g_dry_flag =false;//gpro_t.gPtc =0 ;//gctl_t.g_dry_flag =0;


	    SendData_Set_Command(0x23,0);
	    tx_thread_sleep(2);

		
	}

}

/****************************************************************
	*
	*Function Name :
	*Function : 
	*Input Parameters :NO
	*Retrurn Parameter :NO
	*
*****************************************************************/
void auto_recover_lcd_backlight(void)
{
       if(gpro_t.auto_lcd_backlight_flag == true){

	        if(gpro_t.gTimer_auto_backlight_counter > 9){
				   gpro_t.gTimer_auto_backlight_counter =0;
                   LCD_BACK_LIGHT_OFF();
				   LED_TIME_OFF();
                     
			}
            
	   }
	   else{
	         LCD_BACK_LIGHT_ON();
			 LED_TIME_ON();

      }

}
/****************************************************************
	*
	*Function Name :
	*Function : 
	*Input Parameters :NO
	*Retrurn Parameter :NO
	*
*****************************************************************/
void wake_backlight_handler(void)
{
if(gpro_t.auto_lcd_backlight_flag==true && gpro_t.lcd_backlight_off_flag== true){
           gpro_t.gTimer_auto_backlight_counter =0;
		   gpro_t.lcd_backlight_off_flag = false;
	       LCD_BACK_LIGHT_ON();
		   LED_TIME_ON();
		   //SendData_Set_Command(0x06,0x01);//buzzer sound .
	       //tx_thread_sleep(2);
           return ;
  }

}
