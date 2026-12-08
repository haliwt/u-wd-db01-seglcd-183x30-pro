#include "bsp.h"





static void donot_disp_T13_icon_fan_speed_level(void);

//static void disp_fan_ptc_warning_time_colon_fun(void);

static void works_timer_disp_numaber(void);
static void display_temperture_humidity_value(void);



static void display_lowbit_lunmber4_reg0xc9_handler(void);



uint8_t display_wifi_icon_flag ;




/*************************************************************************
 	*
 	* Function Name:static inline void set_wifi_icon(uint8_t symbol, uint8_t flag, uint8_t wifi_num_val
 	* Function :lcd display panel 
 	* Input Ref:NO
 	* Return Ref:NO
 	* 
*************************************************************************/ 
static inline void set_wifi_icon(uint8_t symbol, uint8_t flag, uint8_t wifi_num_val)
{
    TM1723_Write_Display_Data(0xC5, (symbol + wifi_num_val) & 0xff);
    display_wifi_icon_flag = flag;
}

void wifi_icon_no_wifi_handler(void)
{
   // uint8_t wifi_num_val = lcdNumber3_Low[lcd_t.number3_low] + lcdNumber4_High[lcd_t.number4_high];
	static bool wifi_flag;
    uint8_t wifi_base;
    // 已连接状态
    if (gpro_t.connect_wifi_state ==  true) {
        gpro_t.wifi_led_fast_blink_flag = false;
        TM1723_Write_Display_Data(0xC5, (WIFI_Symbol + lcdNumber3_Low[lcd_t.number3_low] + lcdNumber4_High[lcd_t.number4_high]) & 0xff);
    
        return;
    }

    // 未连接状态
    if (gpro_t.wifi_led_fast_blink_flag == false &&  gpro_t.connecting_wifi_flag == false) {
        // 慢闪逻辑

		if(gpro_t.gTimer_wifi_10ms > 99){
            gpro_t.gTimer_wifi_10ms=0;
			wifi_flag = !wifi_flag ;
			}

		  gpro_t.connect_wifi_state = wifi_flag ? WIFI_Symbol : WIFI_NO_Symbol;
          TM1723_Write_Display_Data(0xC5, (gpro_t.connect_wifi_state + lcdNumber3_Low[lcd_t.number3_low] + lcdNumber4_High[lcd_t.number4_high]) & 0xff);
		
	} 
}


/**
*	@brief 
*   @note
*   @param
*   @return 
*/
static void display_lowbit_lunmber4_reg0xc9_handler(void)
{
    if(gpro_t.ui_time_mode != SETUP_TIMER){

       TM1723_Write_Display_Data(0xC9,((T8_HUM +lcdNumber4_Low[lcd_t.number4_low])+lcdNumber5_High[lcd_t.number5_high])&0xff);

   }
}

/**
*	@brief 
*   @note
*   @param
*   @return 
*/


/******************************************************************************
	*
	*Function Name:static void disp_kill_dry_ster_temperature_humidity_hanlder(void)
	*Function: display of icon , "1" -> ON ,"0"-> OFF
	*Input Ref:
	*Return Ref:
	*
******************************************************************************/
 void disp_kill_dry_ster_temperature_humidity_hanlder(void)
{

   // static uint8_t temp_value =0xff;


    if(gpro_t.set_temperature_special_flag == false){
	
	 
		
			 lcd_t.number1_low= gpro_t.dht11_temperature_value/ 10;
		     lcd_t.number1_high = lcd_t.number1_low;

		     lcd_t.number2_low =  gpro_t.dht11_temperature_value% 10;
		     lcd_t.number2_high =  lcd_t.number2_low;

			 lcd_t.number3_low= gpro_t.dht11_humidity_value/ 10;
			lcd_t.number3_high =   lcd_t.number3_low;

			lcd_t.number4_low = gpro_t.dht11_humidity_value % 10;
			lcd_t.number4_high = lcd_t.number4_low ;

			   dsiplay_numbers_one_to_four_fun();
	
     }
	else{

		lcd_t.number1_low=  gpro_t.set_up_temperature_value / 10;
		lcd_t.number1_high =  lcd_t.number1_high;

		lcd_t.number2_low =   gpro_t.set_up_temperature_value % 10;
		lcd_t.number2_high =  lcd_t.number2_low;


		dsiplay_numbers_one_to_four_fun();
		TIM1723_Write_Cmd(LUM_VALUE);
			
	 }
		 
         	
}

/**
*	@brief  display numbers 1,2,3,4 for timerparture and humidity value .
*   @note
*   @param
*   @return 
*/

void dsiplay_numbers_one_to_four_fun(void)
{
    static uint8_t  T4,T5,T6,T3=1;
   T4= 0x02; //
   T5= 0x04;
   T6= 0x08;

	if(gpro_t.g_dry_flag == true &&  gpro_t.g_plasma_flag == true && (gpro_t.g_mouse_flag == true)){//1
	
			 //TM1723_Write_Display_Data(0xC2, ((T3+T4+T5+T6) +lcdNumber1_High[lcd_t.number1_high]));
			TM1723_Write_Display_Data(0xC2,((0X01+DRY_Symbol+KILL_Symbol+BUG_Symbol)+lcdNumber1_High[lcd_t.number1_high])&0xff);
			
			if(gpro_t.g_ai_flag==1 ){
			   TM1723_Write_Display_Data(0xC3,((AI_Symbol+lcdNumber1_Low[lcd_t.number1_low])+lcdNumber2_High[lcd_t.number2_high]) & 0xff);//display  "AI icon
			}
			else{
				TM1723_Write_Display_Data(0xC3,((AI_NO_Symbol+lcdNumber1_Low[lcd_t.number1_low])+lcdNumber2_High[lcd_t.number2_high]) & 0xff);//display  "AI icon
			}
		
			TM1723_Write_Display_Data(0xC4,(0x01+lcdNumber2_Low[lcd_t.number2_low]+lcdNumber3_High[lcd_t.number3_high])&0xff);//display "t,c"

		   if(gpro_t.connect_wifi_state == 0 ){
           	TM1723_Write_Display_Data(0xC5, (gpro_t.connect_wifi_state + (lcdNumber3_Low[lcd_t.number3_low] + lcdNumber4_High[lcd_t.number4_high])) & 0xff);

		    }
		    else{ 
			 TM1723_Write_Display_Data(0xC5, (WIFI_Symbol + (lcdNumber3_Low[lcd_t.number3_low] + lcdNumber4_High[lcd_t.number4_high])) & 0xff);
		    }
		}
		else if(gpro_t.g_dry_flag == false && gpro_t.g_plasma_flag == true && gpro_t.g_mouse_flag == true){//2
	
		   T4=0;
		  // TM1723_Write_Display_Data(0xC2, ((T3+T4+T5+T6) +lcdNumber1_High[lcd_t.number1_high]));
		  TM1723_Write_Display_Data(0xC2,((0X01+KILL_Symbol+BUG_Symbol)+lcdNumber1_High[lcd_t.number1_high])&0xff);
		  
		   if(gpro_t.g_ai_flag==1 ){
			   TM1723_Write_Display_Data(0xC3,((AI_Symbol+lcdNumber1_Low[lcd_t.number1_low])+lcdNumber2_High[lcd_t.number2_high]) & 0xff);//display  "AI icon
			}
			else{
				TM1723_Write_Display_Data(0xC3,((AI_NO_Symbol+lcdNumber1_Low[lcd_t.number1_low])+lcdNumber2_High[lcd_t.number2_high]) & 0xff);//display  "AI icon
			}
		
			TM1723_Write_Display_Data(0xC4,(0x01+lcdNumber2_Low[lcd_t.number2_low]+lcdNumber3_High[lcd_t.number3_high])&0xff);//display "t,c"
		    if(gpro_t.connect_wifi_state == 0 ){
           		TM1723_Write_Display_Data(0xC5, (gpro_t.connect_wifi_state + (lcdNumber3_Low[lcd_t.number3_low] + lcdNumber4_High[lcd_t.number4_high])) & 0xff);

		    }
		    else{ 
			 	TM1723_Write_Display_Data(0xC5, (WIFI_Symbol + (lcdNumber3_Low[lcd_t.number3_low] + lcdNumber4_High[lcd_t.number4_high])) & 0xff);
		    }

		}
		else if(gpro_t.g_dry_flag == 1 && gpro_t.g_plasma_flag ==0 && gpro_t.g_mouse_flag ==1){//3
	
			T5=0;
		   //TM1723_Write_Display_Data(0xC2, ((T3+T4+T5+T6) +lcdNumber1_High[lcd_t.number1_high]));
		   TM1723_Write_Display_Data(0xC2,((0X01+DRY_Symbol+BUG_Symbol)+lcdNumber1_High[lcd_t.number1_high])&0xff);
		   
		if(gpro_t.g_ai_flag==1 ){
			   TM1723_Write_Display_Data(0xC3,((AI_Symbol+lcdNumber1_Low[lcd_t.number1_low])+lcdNumber2_High[lcd_t.number2_high]) & 0xff);//display  "AI icon
			}
			else{
				TM1723_Write_Display_Data(0xC3,((AI_NO_Symbol+lcdNumber1_Low[lcd_t.number1_low])+lcdNumber2_High[lcd_t.number2_high]) & 0xff);//display  "AI icon
			}
		
			TM1723_Write_Display_Data(0xC4,(0x01+lcdNumber2_Low[lcd_t.number2_low]+lcdNumber3_High[lcd_t.number3_high])&0xff);//display "t,c"
		    if(gpro_t.connect_wifi_state == 0 ){
           		TM1723_Write_Display_Data(0xC5, (gpro_t.connect_wifi_state + (lcdNumber3_Low[lcd_t.number3_low] + lcdNumber4_High[lcd_t.number4_high])) & 0xff);

		    }
		    else{ 
			 	TM1723_Write_Display_Data(0xC5, (WIFI_Symbol + (lcdNumber3_Low[lcd_t.number3_low] + lcdNumber4_High[lcd_t.number4_high])) & 0xff);
		    }
		}
		else if(gpro_t.g_dry_flag == 1 && gpro_t.g_plasma_flag ==1 && gpro_t.g_mouse_flag ==0){//4
	
			T6=0;
		   //TM1723_Write_Display_Data(0xC2, ((T3+T4+T5+T6) +lcdNumber1_High[lcd_t.number1_high]));
		   TM1723_Write_Display_Data(0xC2,((0X01+DRY_Symbol+KILL_Symbol)+lcdNumber1_High[lcd_t.number1_high])&0xff);
		   
		if(gpro_t.g_ai_flag==1 ){
			   TM1723_Write_Display_Data(0xC3,((AI_Symbol+lcdNumber1_Low[lcd_t.number1_low])+lcdNumber2_High[lcd_t.number2_high]) & 0xff);//display  "AI icon
			}
			else{
				TM1723_Write_Display_Data(0xC3,((AI_NO_Symbol+lcdNumber1_Low[lcd_t.number1_low])+lcdNumber2_High[lcd_t.number2_high]) & 0xff);//display  "AI icon
			}
		
			TM1723_Write_Display_Data(0xC4,(0x01+lcdNumber2_Low[lcd_t.number2_low]+lcdNumber3_High[lcd_t.number3_high])&0xff);//display "t,c"
		    if(gpro_t.connect_wifi_state == 0 ){
           		TM1723_Write_Display_Data(0xC5, (gpro_t.connect_wifi_state + (lcdNumber3_Low[lcd_t.number3_low] + lcdNumber4_High[lcd_t.number4_high])) & 0xff);

		    }
		    else{ 
			 	TM1723_Write_Display_Data(0xC5, (WIFI_Symbol + (lcdNumber3_Low[lcd_t.number3_low] + lcdNumber4_High[lcd_t.number4_high])) & 0xff);
		    }
		}
		else if(gpro_t.g_dry_flag == 0 && gpro_t.g_plasma_flag ==0 && gpro_t.g_mouse_flag ==1){//5
	
			T4=0;
			T5=0;
		   //TM1723_Write_Display_Data(0xC2, ((T3+T4+T5+T6) +lcdNumber1_High[lcd_t.number1_high]));
		   TM1723_Write_Display_Data(0xC2,((0X01+BUG_Symbol)+lcdNumber1_High[lcd_t.number1_high])&0xff);
		   
		if(gpro_t.g_ai_flag== true ){
			   TM1723_Write_Display_Data(0xC3,((AI_Symbol+lcdNumber1_Low[lcd_t.number1_low])+lcdNumber2_High[lcd_t.number2_high]) & 0xff);//display  "AI icon
			}
			else{
				TM1723_Write_Display_Data(0xC3,((AI_NO_Symbol+lcdNumber1_Low[lcd_t.number1_low])+lcdNumber2_High[lcd_t.number2_high]) & 0xff);//display  "AI icon
			}
		
			TM1723_Write_Display_Data(0xC4,(0x01+lcdNumber2_Low[lcd_t.number2_low]+lcdNumber3_High[lcd_t.number3_high])&0xff);//display "t,c"
		    if(gpro_t.connect_wifi_state == false ){
           		TM1723_Write_Display_Data(0xC5, (gpro_t.connect_wifi_state + (lcdNumber3_Low[lcd_t.number3_low] + lcdNumber4_High[lcd_t.number4_high])) & 0xff);

		    }
		    else{ 
			 	TM1723_Write_Display_Data(0xC5, (WIFI_Symbol + (lcdNumber3_Low[lcd_t.number3_low] + lcdNumber4_High[lcd_t.number4_high])) & 0xff);
		    }
		}
		else if(gpro_t.g_dry_flag == 1 && gpro_t.g_plasma_flag ==0 && gpro_t.g_mouse_flag ==0){//6
		
			   
				T5=0;
				T6=0;
			   //TM1723_Write_Display_Data(0xC2, ((T3+T4+T5+T6) +lcdNumber1_High[lcd_t.number1_high]));
			   TM1723_Write_Display_Data(0xC2,((0X01+DRY_Symbol)+lcdNumber1_High[lcd_t.number1_high])&0xff);
			 
		if(gpro_t.g_ai_flag==1 ){
			   TM1723_Write_Display_Data(0xC3,((AI_Symbol+lcdNumber1_Low[lcd_t.number1_low])+lcdNumber2_High[lcd_t.number2_high]) & 0xff);//display  "AI icon
			}
			else{
				TM1723_Write_Display_Data(0xC3,((AI_NO_Symbol+lcdNumber1_Low[lcd_t.number1_low])+lcdNumber2_High[lcd_t.number2_high]) & 0xff);//display  "AI icon
			}
		
			TM1723_Write_Display_Data(0xC4,(0x01+lcdNumber2_Low[lcd_t.number2_low]+lcdNumber3_High[lcd_t.number3_high])&0xff);//display "t,c"
		    if(gpro_t.connect_wifi_state == 0 ){
                TM1723_Write_Display_Data(0xC5, (gpro_t.connect_wifi_state + (lcdNumber3_Low[lcd_t.number3_low] + lcdNumber4_High[lcd_t.number4_high])) & 0xff);

		    }
		    else{ 
			 	TM1723_Write_Display_Data(0xC5, (WIFI_Symbol + (lcdNumber3_Low[lcd_t.number3_low] + lcdNumber4_High[lcd_t.number4_high])) & 0xff);
		    }
		}
		 else if(gpro_t.g_dry_flag == 0 && gpro_t.g_plasma_flag ==1 && gpro_t.g_mouse_flag ==0){//7
	
			T4=0;
			T6=0;
		   
			//TM1723_Write_Display_Data(0xC2, ((T3+T4+T5+T6) +lcdNumber1_High[lcd_t.number1_high]));
			TM1723_Write_Display_Data(0xC2,((0X01+KILL_Symbol)+lcdNumber1_High[lcd_t.number1_high])&0xff);
		  
		 if(gpro_t.g_ai_flag==1){
				TM1723_Write_Display_Data(0xC3,((AI_Symbol+lcdNumber1_Low[lcd_t.number1_low])+lcdNumber2_High[lcd_t.number2_high]) & 0xff);//display  "AI icon
			 }
			 else{
				 TM1723_Write_Display_Data(0xC3,((AI_NO_Symbol+lcdNumber1_Low[lcd_t.number1_low])+lcdNumber2_High[lcd_t.number2_high]) & 0xff);//display  "AI icon
			 }
		     TM1723_Write_Display_Data(0xC4,(0x01+lcdNumber2_Low[lcd_t.number2_low]+lcdNumber3_High[lcd_t.number3_high])&0xff);//display "t,c"
		    if(gpro_t.connect_wifi_state == 0 ){
           		TM1723_Write_Display_Data(0xC5, (gpro_t.connect_wifi_state + (lcdNumber3_Low[lcd_t.number3_low] + lcdNumber4_High[lcd_t.number4_high])) & 0xff);

		    }
		    else{ 
			 TM1723_Write_Display_Data(0xC5, (WIFI_Symbol + (lcdNumber3_Low[lcd_t.number3_low] + lcdNumber4_High[lcd_t.number4_high])) & 0xff);
		    }
		 }
		else if(gpro_t.g_dry_flag == 0 && gpro_t.g_plasma_flag ==0 && gpro_t.g_mouse_flag ==0){//8
	   
			   T4=0;
			   T5=0;
			   T6=0;
			//	TM1723_Write_Display_Data(0xC2, ((T3+T4+T5+T6) +lcdNumber1_High[lcd_t.number1_high]));
	
			TM1723_Write_Display_Data(0xC2,((0X01)+lcdNumber1_High[lcd_t.number1_high])&0xff);
		   if(gpro_t.g_ai_flag== true){
			   TM1723_Write_Display_Data(0xC3,((AI_Symbol+lcdNumber1_Low[lcd_t.number1_low])+lcdNumber2_High[lcd_t.number2_high]) & 0xff);//display  "AI icon
			}
			else{
				TM1723_Write_Display_Data(0xC3,((AI_NO_Symbol+lcdNumber1_Low[lcd_t.number1_low])+lcdNumber2_High[lcd_t.number2_high]) & 0xff);//display  "AI icon
			}
		
			TM1723_Write_Display_Data(0xC4,(0x01+lcdNumber2_Low[lcd_t.number2_low]+lcdNumber3_High[lcd_t.number3_high])&0xff);//display "t,c"
		    if(gpro_t.connect_wifi_state == false ){
           		TM1723_Write_Display_Data(0xC5, (gpro_t.connect_wifi_state + (lcdNumber3_Low[lcd_t.number3_low] + lcdNumber4_High[lcd_t.number4_high])) & 0xff);

		    }
		    else{ 
			 	TM1723_Write_Display_Data(0xC5, (WIFI_Symbol + (lcdNumber3_Low[lcd_t.number3_low] + lcdNumber4_High[lcd_t.number4_high])) & 0xff);
		    }
		}

       TM1723_Write_Display_Data(0xC9,(T8_HUM + lcdNumber4_Low[lcd_t.number4_low] + lcdNumber5_High[lcd_t.number5_high]) & 0xFF);

	 TIM1723_Write_Cmd(LUM_VALUE);

}

/**
*	@brief 
*   @note
*   @param
*   @return 
*/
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

    case SETUP_TIMER:
        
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

/**********************************************************************************************************
*
*	Function Name: void power_off_disp_fan_run_handler(void)
*	Function:
*	Input Ref: NO
*	Return Ref: NO
*
**********************************************************************************************************/
void power_off_disp_fan_run_handler(void)
{

   static uint8_t  blink_flag ;
   
	if(gpro_t.gTimer_fan_10ms >40){
         gpro_t.gTimer_fan_10ms=0;

	     blink_flag = !blink_flag;
	
	}

	  if(!blink_flag){

	    TM1723_Write_Display_Data(0xCA,(lcdNumber5_Low[0x0A]+lcdNumber6_High[0x0A]) & 0xff);
	
		   TM1723_Write_Display_Data(0xCB,TIME_NO_COLON+lcdNumber6_Low[0x0A]+lcdNumber7_High[0X0A]);
		   
           TM1723_Write_Display_Data(0xCC,(T14+lcdNumber7_Low[0x0A]+lcdNumber8_High[0x0A]) & 0xff);
          
           TM1723_Write_Display_Data(0xCE,lcdNumber8_Low[0x0A]+WIND_SPEED_FULL);//display "t,c"
           TM1723_Write_Display_Data(0xCF,((T16+T12+T10)& 0x0B));//
            TIM1723_Write_Cmd(LUM_VALUE);
                    
         }
	    else{
                
     

         TM1723_Write_Display_Data(0xCA,(T15+lcdNumber5_Low[0x0A]+lcdNumber6_High[0x0A]) & 0xff);
     
		TM1723_Write_Display_Data(0xCB,(TIME_NO_COLON+lcdNumber6_Low[0x0A]+lcdNumber7_High[0x0A]) & 0xff);
		 
         TM1723_Write_Display_Data(0xCC,(lcdNumber7_Low[0x0A]+lcdNumber8_High[0x0A]) & 0xff);
         TM1723_Write_Display_Data(0xCE,T13+lcdNumber8_Low[0x0A]+WIND_SPEED_FULL);//display "close"
        
         TM1723_Write_Display_Data(0xCF,((T11+T16) & 0x05));//
          TIM1723_Write_Cmd(LUM_VALUE);
                  
        }
        

}
/******************************************************/
//optimaze codes

/**
*@ brief :
*@ parame:
*@ retval:
**/
static uint8_t get_dry_plasma_ultra_mask(void) 
{
    uint8_t mask = 0x01;
    if (gpro_t.g_dry_flag)        mask += DRY_Symbol;
    if (gpro_t.g_plasma_flag)     mask += KILL_Symbol;
    if (gpro_t.g_mouse_flag) mask += BUG_Symbol;
    return mask;
}


/**
*@ brief :
*@ parame:
*@ retval:
**/
void display_ai_icon(uint8_t data) 
{
	static uint8_t ai_symbol;
	ai_symbol = data ? AI_Symbol : AI_NO_Symbol;
    TM1723_Write_Display_Data(0xC3, (ai_symbol+lcdNumber1_Low[lcd_t.number1_low] +lcdNumber2_High[lcd_t.number2_high]));
}

/**
*@ brief :
*@ parame:
*@ retval:
**/
static void display_wifi_icon(void) 
{
    uint8_t wifi_symbol;
    wifi_symbol = (display_wifi_icon_flag == 0) ? WIFI_NO_Symbol : WIFI_Symbol;
    TM1723_Write_Display_Data(0xC5, (wifi_symbol + lcdNumber3_Low[lcd_t.number3_low] + lcdNumber4_High[lcd_t.number4_high]) & 0xff);
}
/**
*	@brief  
*   @note
*   @param
*   @return 
*/
void disp_temp_humidity_wifi_icon_handler(void) 
{
    static uint8_t number_blink_times;

   if(gpro_t.gTimer_key_temp_timing >= 3 && gpro_t.set_temperature_special_flag == true){
	      gpro_t.gTimer_key_temp_timing =0;
		  gpro_t.set_temperature_special_flag  = false;

	      return ;

	}
      number_blink_times++;
	  if(number_blink_times > 10){ //20ms * 10 =300ms 
		 	number_blink_times=0;
		    disp_kill_dry_ster_temperature_humidity_hanlder();
	     }


}

/**
*	@brief  
*   @note
*   @param
*   @return 
*/
void wifi_icon_blink_faster_handler(void)
{
    static uint8_t wifi_flag=1;
     // 未连接状态
    if (gpro_t.wifi_led_fast_blink_flag == 1 && gpro_t.connect_wifi_state == 0) {
		// 快闪逻辑
        if(gpro_t.gTimer_wifi_10ms > 9){//10*14=140ms
            gpro_t.gTimer_wifi_10ms=0;
			wifi_flag = !wifi_flag ;
		}
        gpro_t.connect_wifi_state = wifi_flag ? WIFI_Symbol : WIFI_NO_Symbol;
        TM1723_Write_Display_Data(0xC5, (gpro_t.connect_wifi_state + (lcdNumber3_Low[lcd_t.number3_low] + lcdNumber4_High[lcd_t.number4_high])) & 0xff);

        // 超时退出快闪
        if (gpro_t.gTimer_wifi_connect_counter > 120) {
            gpro_t.gTimer_wifi_connect_counter = 0;
            gpro_t.wifi_led_fast_blink_flag = 0;
        }
    }


}

/**
*
*@brief 
*@notice
*@param
*@return 
*
**/
void display_not_ai_timer_mode(void)
{
    switch(gpro_t.ui_time_mode){//switch(run_t.setup_timer_timing_item){

      case TIME_MODE_NORMAL:
        
	    display_ai_icon(1) ;
	
        
         lcd_t.number5_low=(gpro_t.dispTime_hours ) /10;
         lcd_t.number5_high =lcd_t.number5_low;//(run_t.dispTime_hours) /10;

    	 lcd_t.number6_low = (gpro_t.dispTime_hours ) %10;;
    	 lcd_t.number6_high =  lcd_t.number6_low ;//(run_t.dispTime_hours ) %10;
         
         lcd_t.number7_low = (gpro_t.dispTime_minutes )/10;
    	 lcd_t.number7_high = lcd_t.number7_low;//(run_t.dispTime_minutes )/10;

    	 lcd_t.number8_low = (gpro_t.dispTime_minutes )%10;
    	 lcd_t.number8_high = lcd_t.number8_low ;//(run_t.dispTime_minutes )%10;

     
      
    
    break;

     case TIME_MODE_TIMER:
 
           display_ai_icon(0) ;
        
           	lcd_t.number5_low=(gpro_t.timer_time_hours ) /10;
			lcd_t.number5_high =lcd_t.number5_low;//(run_t.timer_time_hours) /10;

			lcd_t.number6_low = (gpro_t.timer_time_hours ) %10;;
			lcd_t.number6_high = lcd_t.number6_low;//(run_t.timer_time_hours ) %10;

			lcd_t.number7_low = (gpro_t.timer_time_minutes )/10;
			lcd_t.number7_high =lcd_t.number7_low ;//(run_t.timer_time_minutes)/10;

			lcd_t.number8_low = (gpro_t.timer_time_minutes)%10;
			lcd_t.number8_high = lcd_t.number8_low ;//(run_t.timer_time_minutes )%10;


    break;

}

/**
*
*@brief 
*@notice
*@param
*@return 
**/
static void donot_disp_T13_icon_fan_speed_level(void)
{
	if(gpro_t.disp_wind_speed_grade >66){
		TM1723_Write_Display_Data(0xCE,(lcdNumber8_Low[lcd_t.number8_low]+ WIND_SPEED_FULL) & 0xff);
	}
	else if(gpro_t.connect_wifi_state ==1){ //WT.EDIT 2025.04.16 the logic is not rigorous
		if(gpro_t.disp_wind_speed_grade >33 && gpro_t.disp_wind_speed_grade <67){
			TM1723_Write_Display_Data(0xCE,(lcdNumber8_Low[lcd_t.number8_low]+WIND_SPEED_TWO) & 0xff);

		}
		else if(gpro_t.disp_wind_speed_grade <34){
			TM1723_Write_Display_Data(0xCE,(lcdNumber8_Low[lcd_t.number8_low]+WIND_SPEED_ONE) & 0xff);
			}
		}
	}

}

