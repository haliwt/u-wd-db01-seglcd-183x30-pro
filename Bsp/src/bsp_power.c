#include "bsp.h"

// 1. 时间常量定义
#define WORK_DURATION_SEC   (7200UL)    // 工作2小时 = 7200秒
#define REST_DURATION_SEC   (600UL)     // 休息10分钟 = 600秒


// --- 1. 定义任务的时间周期（单位：毫秒，假设基础Tick为1ms） ---
#define PERIOD_DISP_TEMP_HUM       3    // 10ms*2 = 
#define PERIOD_DISP_BEIJING        10    // 10ms*200 = 2000ms = 2s

#define PERIOD_SET_TEMPERATURE     300    //  10ms*300 = 

#define PERIOD_TX_VERSION          80    //  10ms*80 = 
#define PERIOD_WORKS_HOURS         320    //   10ms * 400 = 
#define PERIOD_DISP_LEAF           2    //   10ms * 3 = 1
#define PERIOD_WIFI_ICON           100    //   10ms * 100 = 1300ms = 1.s

typedef enum{

  PTC_STATE_OFF = 0,
  PTC_STATE_ON  = 1
}PTC_State;

static PTC_State ptc_state = PTC_STATE_OFF;

typedef enum{

 
   FAN_WARNING= 0x80,
   PTC_WARNING

}WARNING_STATE;



// --- 2. 定义分时任务控制结构体 ---
typedef struct { 
    uint32_t last_tick;        // 记录上一次真正运行时的系统绝对时间戳
    //uint32_t counter;       // 时间计数器
    uint32_t period;        // 任务运行周期
    void (*task_handler)(void); // 任务函数指针
} TimeSharingTask_t;

static void handler_disp_temp_humidity_value(void);
static void handler_disp_beijing_time(void);
static void handler_set_temperature(void);

static void handler_works_hours(void);

static void handler_disp_fan_leaf(void);
static void handler_disp_wifi_icon(void);

static void handler_tx_version(void);

volatile uint8_t time_slot ;


// --- 4. 初始化分时任务表 ---
TimeSharingTask_t g_tasks[] = {
    {0, 28,          handler_disp_temp_humidity_value},//10ms*33= 330ms
    {0, 16,          handler_disp_beijing_time},
    {0, 340,         handler_set_temperature},
    {0, 320,         handler_works_hours},
    {0, 10,          handler_disp_fan_leaf},//10ms*10 
    {0, 98,          handler_disp_wifi_icon},
    
  
};

#define TASK_NUM (sizeof(g_tasks) / sizeof(TimeSharingTask_t))


static void power_off_breath_Led(void);


static void power_on_ref_init(void);


static void display_lcd_Icon_init(void);
static void power_on_initial(void);
static void power_on_cycle(void);
static void set_temperature_compare_value_fun(void);



static uint8_t send_two_disp =0;



/*************************************************************************
*
*	Funtion Name: static void power_run_handler(void)
*	Function: 
*	Input Ref: 
*	Return Ref:
*
**************************************************************************/
void power_run_handler(void)
{
     static uint8_t counter,send_data_f;
     switch(run_t.power_on){

	 case power_on:
	 	  
          
           power_on_handler();
		   disp_time_colon_fun();
	       wifi_icon_blink_faster_handler();


       
	 break;
	 
	 case power_off:
          

         
		   gpro_t.works_dispTime_minutes=0; //WT.EDIT 2025.10.30
		   works_interval_f=0;
		   gpro_t.first_ptc_on=0;
           power_off_handler();
	       gpro_t.fan_run_one_minute=0;

		   if(gpro_t.gTimer_send_data_counter > 1){ //new version 
			 	 gpro_t.gTimer_send_data_counter =0;
				 SendData_Set_Command(0xF0,0x02);//software version is "2"
				 tx_thread_sleep(2);

             }

			
	         if(lcd_t.gTimer_colon_counter > 1 ){
					lcd_t.gTimer_colon_counter  =0;
					send_data_f = send_data_f ^ 0x01;
			        if(send_data_f){
						SendData_Set_Command(0x11,1); //mainboard.WT.EDIT 2026.04.23
						tx_thread_sleep(2); //WT.EDIT 2026.01.04
			        }
				    else{
			        SendData_Set_Command(0xF0,0x02);//software version is "2"
					tx_thread_sleep(2);
				    }
	 
			  }

       
	 break;

     }
}


/*
	*@brief :
	*@param:
	*@retval:
*/
void power_on_handler(void)
{


	if(gpro_t.on_step < 10){
	   power_on_initial();
    }
	else{
		//✨   //【新增：紧急事件拦截响应】✨
		//如果按键任务设置完温度，将 g_pro.g_immediate_heat_f 置为 1

		if(gpro_t.time_10ms_f ==1 &&  ptc_high_temperature_f == 0 && fan_warning_f ==0){
			gpro_t.time_10ms_f=0;
			if( gpro_t.direct_compare_temp_flag == true )
			{
			    gpro_t.direct_compare_temp_flag = 0; // 立即清除触发标志，防止重复执行

			// 强制、立刻执行一次加热控制函数
			// 确保底层硬件（如继电器、PWM、PTC）在 20ms 内得到响应
			
              //TM1639_Write_2bit_SetUp_TempData(gpro_t.set_temperature_decade_value, gpro_t.set_temperature_unit_value, 0);
	        // direct_temperature_compraison_handler();
	         set_lcd_numbers_from_value(gpro_t.set_up_temperature_value);
          
             disp_kill_dry_ster_temperature_humidity_hanlder();

			 //direct_comparison_temp(); //WT.EDIT 2026-11-16
			 
			}

			
		 
		}
		power_on_cycle();
     }


}

/*
	*@brief :
	*@param:
	*@retval:
*/
static void power_on_initial(void)
{
   static uint8_t dc_disp=0,i;
   uint32_t boot_tick;
   switch(gpro_t.on_step){

      case 0:
	  	  gpro_t.off_step = 0;
          power_on_ref_init();
	      gpro_t.set_temperature_special_flag=0;
          gpro_t.on_step =1;
          gpro_t.gTimer_timer_seconds_counter=0;
		  gpro_t.works_dispTime_minutes=0;
		  works_interval_f=0;
         gpro_t.set_up_temperature_value=40; //WT.EDIT 2025.01.15
         gpro_t.first_set_ptc_on =0;
	     gpro_t.on_step =1;

   

      break;

	  case 1:

	      gpro_t.set_up_temperature_value=40;

		 if(dc_disp==0){
			dc_disp++;

            display_lcd_Icon_init();
		   
		 }
         else 
		 	dsiplay_numbers_one_to_four_fun();

		 disp_time_four_numbers_init();

#if 1	
        boot_tick = tx_time_get();
		for(i=0;i < TASK_NUM;i ++){

		     g_tasks[i].last_tick = boot_tick;
		}
#endif 
		 
		 gpro_t.on_step =0xfe;

		 break;
  }
 }

/*
	*@brief :
	*@param:
	*@retval:
*/
static void power_on_cycle(void)
{

    // 获取当前系统的绝对时间戳
      uint32_t current_tick = tx_time_get();
	
        // 通过时间片轮询核心算法，分时调用各个功能模块
    for (uint8_t i = 0; i < TASK_NUM; i++) 
    {
        if ((current_tick - g_tasks[i].last_tick) >= g_tasks[i].period) 
        {

            // 【工业级进化：防轰炸饱和截断】
            // 如果卡顿/被高优先级抢占的时间超过了 2 个周期，直接对齐当前时间，放弃追赶
            if ((current_tick - g_tasks[i].last_tick) > (g_tasks[i].period * 2)) 
            {
                g_tasks[i].last_tick = current_tick;
            }
            else 
            {
                // 如果只是正常范围内的轻微抖动，滚动累加周期，死锁锁相，消除长期长跑漂移
                g_tasks[i].last_tick += g_tasks[i].period;
            }
            
            // 触发对应周期的执行函数（确保不为 NULL，防止空指针崩溃）
            if (g_tasks[i].task_handler != NULL)
            {
                g_tasks[i].task_handler(); 
            }
        }
    }
	

}



/*
	*@brief :
	*@param:
	*@retval:
*/
static void handler_disp_temp_humidity_value(void)
{

	disp_temp_humidity_wifi_icon_handler();

}
/*
	*@brief :
	*@param:
	*@retval:
*/
static void handler_disp_beijing_time(void)
{
   display_timer_and_beijing_time_handler();
}
/*
	*@brief :
	*@param:
	*@retval:
*/
static void handler_set_temperature(void)
{
   set_temperature_compare_value_fun();

}
/*
	*@brief :
	*@param:
	*@retval:
*/

static void handler_works_hours(void)
{

    two_hours_recoder_fun();
}
/*
	*@brief :
	*@param:
	*@retval:
*/
static void handler_disp_fan_leaf(void)
{
	disp_fan_leaf_run_icon();
  
}

static void handler_disp_wifi_icon(void)
{
	wifi_icon_no_wifi_handler();
	handler_tx_version();

}
/*
	*@brief :
	*@param:
	*@retval:
*/



/*
	*@brief :
	*@param:
	*@retval:
*/
static void handler_tx_version(void)
{
    static uint8_t send_two_disp =0,version=0;
    if(send_two_disp < 5 ){
			 send_two_disp++;

		    version = version ^ 0x01;
		     if(version ==1){
			  SendData_Set_Command(0xF0,0x02);//software version is "2"
			  tx_thread_sleep(2);

			 }
			 else{
			 	SendData_Set_Command(0x11,0x01);
			 	tx_thread_sleep(2);
			 }

			 
		 }

}

/*
	*@brief :
	*@param:
	*@retval:
*/

/************************************************************************************************
*
*Function Name:void set_temperature_compare_value_fun(void)
*Function:
*Input Ref:
*Return Ref:
*
*************************************************************************************************/
static void set_temperature_compare_value_fun(void)
{
   // static uint8_t counter;
	uint8_t target_temp,real_temp;

	if(fan_warning_f ==1 || ptc_high_temperature_f ==1 || gpro_t.g_manual_shutoff_dry_flag == 1\
		|| gpro_t.set_temperature_special_flag ==1)return ;


	real_temp = gpro_t.dht11_temperature_value;//gpro_t.temp_real_value;
	target_temp = gpro_t.set_up_temperature_value;//gpro_t.key_set_temperature;
   

	

	if(real_temp >= target_temp){

		   gpro_t.g_dry_flag = 0;
		   
		   
		  ptc_state = PTC_STATE_OFF ;
		  gpro_t.first_set_ptc_on  = 1;
		  SendData_Set_Command(0x22,0);
		  tx_thread_sleep(2);
  
		  return ;
	}

	if(ptc_state == PTC_STATE_OFF){

		if(gpro_t.first_ptc_on==0 || gpro_t.first_ptc_on==1){

			if(real_temp < target_temp){

			   if(gpro_t.g_manual_shutoff_dry_flag==0){
				   gpro_t.g_dry_flag = 1;
					//LED_DRY_ON();
				   ptc_state = PTC_STATE_ON ;
				   if(gpro_t.first_ptc_on==1)gpro_t.first_set_ptc_on  = 2;
				   
				   SendData_Set_Command(0x22,1);
				   tx_thread_sleep(2);
				}
			}
		}
		else{
			if(real_temp < (target_temp -2)){

			  if(gpro_t.g_manual_shutoff_dry_flag==0){

				gpro_t.g_dry_flag = 1;
				//LED_DRY_ON();
		   
				ptc_state = PTC_STATE_ON ;
			   SendData_Set_Command(0x22,1);
			   tx_thread_sleep(2);
				}

			}


		}

	}
}



/*
	*@brief :
	*@param:
	*@retval:
*/
static void power_on_ref_init(void)
{

  
     if(wifi_app_timer_power_on_f == 0){

    	
    	gpro_t.g_plasma_flag=1;
    	gpro_t.g_dry_flag =1;
    	gpro_t.g_mouse_flag =1;
    
    }
	 gpro_t.g_ai_flag =1; //WT.EDIT 2022.09.01
    
	 gpro_t.gTimer_timing_seconds_counter=0;

	 gpro_t.timer_time_hours =0;
	 gpro_t.timer_time_minutes =0;


	 
      gpro_t.disp_wind_speed_grade =100;//WT.EDIT 2025.04.16
       gpro_t.set_up_temperature_value=40; //WT.EDIT 2025.04.16
      if(gpro_t.connect_wifi_state ==0){

		 gpro_t.gTimer_timing_seconds_counter=0;
		 gpro_t.disp_time_hours=0;
	     gpro_t.disp_time_minutes=0;

      }
	  else if(gpro_t.connect_wifi_state ==1 && lcd_t.display_beijing_time_flag==0){
	          gpro_t.gTimer_timing_seconds_counter=0;
			  gpro_t.disp_time_hours=0;
			  gpro_t.disp_time_minutes=0;

      }

   
	//  display_lcd_Icon_init();
      LCD_BACK_LIGHT_ON();
	  POWER_ON_LED() ;
	  LED_TIME_ON() ;
     


    
}



/**************************************************************************
 * 
 *Function Name:void power_key_long_fun(void)
 *Function:
 *Input Ref:
 *Return Ref:
 * 
*****************************************************************************/
void power_key_long_fun(void)
{
    
    gpro_t.connect_wifi_state =0;
    run_t.gTimer_wifi_connect_counter=0;
   
  
}

/**************************************************************************
 * 
 *Function Name:void power_on_off_handler(void)
 *Function:
 *Input Ref:
 *Return Ref:
 * 
*****************************************************************************/
void power_on_off_handler(void)
{
    if(run_t.power_on== power_off){
    
    	gpro_t.power_on_step =0;
        SendData_PowerOnOff(1);
		tx_thread_sleep(2);

	


    }
    else{ //power off .
  

	
        SendData_PowerOnOff(0);
	    tx_thread_sleep(2);
      }
    
}


/**************************************************************************
 * 
 *Function Name:void power_on_off_handler(void)
 *Function:
 *Input Ref:
 *Return Ref:
 * 
*****************************************************************************/
static void display_lcd_Icon_init(void)
{
    

    // TIM1723_Write_Cmd(0x00);
	 TIM1723_Write_Cmd(0x40);
	 TIM1723_Write_Cmd(0x44);

 
     TM1723_Write_Display_Data(0xC2,((0X01+DRY_Symbol+KILL_Symbol+BUG_Symbol)+lcdNumber1_High[0])&0xff);//display digital "temp
	 TM1723_Write_Display_Data(0xC3,((AI_Symbol+lcdNumber1_Low[0])+lcdNumber2_High[0]) & 0xff);
	 TM1723_Write_Display_Data(0xC4,(0x01+lcdNumber2_Low[0]+lcdNumber3_High[0])&0xff);//display "t,c"
	 TM1723_Write_Display_Data(0xC5,(WIFI_Symbol+lcdNumber3_Low[0] + lcdNumber4_High[0]) & 0xff); //Wifi
     TM1723_Write_Display_Data(0xC9,(T8_HUM + lcdNumber4_Low[0] + lcdNumber5_High[0]) & 0xFF);
     TIM1723_Write_Cmd(LUM_VALUE);
 }



/**************************************************************************
 * 
 *Function Name:void power_on_off_handler(void)
 *Function:
 *Input Ref:
 *Return Ref:
 * 
*****************************************************************************/
void power_off_handler(void)
{
    static uint8_t fan_run_one_minute_flag ;
      switch(gpro_t.off_step){

	  case 0:
		 gpro_t.on_step=0;
        //cp_end 
         gpro_t.set_up_temperature_value =40;//WT.EDIT 2025.01.15
         wifi_app_timer_power_on_f =0;//WT.EDIT 2025.01.15
   
        Lcd_PowerOff_Fun();
      
        Power_Off_Fun();
    

        LED_TIME_OFF();
        LED_POWER_OFF();

      
        gpro_t.timer_time_hours =0;
        gpro_t.timer_time_minutes =0;

        fan_warning_f=0;
        ptc_high_temperature_f = 0;
		

        gpro_t.g_ai_flag =0; //WT.EDIT 2022.09.01
        gpro_t.g_plasma_flag=0;
        gpro_t.g_dry_flag =0;
        gpro_t.g_mouse_flag =0;

        gpro_t.disp_wind_speed_grade =100;	

        wifi_app_timer_power_on_f =0;
	
	   
		if(lcd_t.display_beijing_time_flag == 0 ){

		 gpro_t.gTimer_timing_seconds_counter=0;
		 gpro_t.disp_time_hours=0;
	     gpro_t.disp_time_minutes=0;
		 }
		 fan_run_one_minute_flag  =1;
		 gpro_t.gTimer_disp_mode_switch =0;

         gpro_t.off_step = 1;
     break;
      
	
     case 1:
	
   

	    power_off_breath_Led();



	
	if(fan_run_one_minute_flag == 1 && gpro_t.gTimer_disp_mode_switch < 61){
       
	      LCD_BACK_LIGHT_ON();
	      LCD_Display_Wind_Icon_Handler();
     }
	 else if(gpro_t.gTimer_temp_compare_value  > 59){
           gpro_t.gTimer_temp_compare_value=0;
           run_t.gFan_RunContinue =0;
		   Lcd_PowerOff_Fun();
		 
		   if(lcd_t.display_beijing_time_flag == 0 ){

			 gpro_t.gTimer_timing_seconds_counter=0;
			 gpro_t.gTimer_timing_seconds_counter
			 gpro_t.disp_time_hours=0;
		     gpro_t.disp_time_minutes=0;


			 
		   	}

	}
	break;


    }
    
}

/************************************************************************
	*
	*Function Name: static void Power_Off_Fun(void)
	*
	*
	*
	*
************************************************************************/
 void Power_Off_Fun(void)
{
	 gpro_t.g_ai_flag= false;
	 gpro_t.g_plasma_flag= false;
	 gpro_t.g_dry_flag= false;
	 gpro_t.g_mouse_flag = false;
     gpro_t.disp_wind_speed_grade =100;	
		
		
} 

/************************************************************************
	*
	*Function Name: static void power_off_breath_Led(void)
	*
	*
	*
	*
************************************************************************/
static void power_off_breath_Led(void)
{

	
	if(gpro_t.gTimer_waiting_ack> 1){
	    gpro_t.gTimer_waiting_ack=0;
         LED_POWER_TOGGLE();
	 }
 
}
/**
*@brief: works two hours after have a rest ten minutes
*@notice :
*@param:
**/
void two_hours_recoder_fun(void)
{
  static uint8_t ten_minutes_flag,version_send;

 
  #if 0
    if(gpro_t.works_dispTime_minutes > 4 && works_interval_f==0){
  #else
    if(gpro_t.gTimer_minutes_counter > 119 && works_interval_f==0){
  #endif  
      gpro_t.gTimer_minutes_counter=0;
	  gpro_t.gTimer_timer_seconds_counter=0;
      works_interval_f=1;
	  ten_minutes_flag = 1;

	   gpro_t.send_cmd_0x19_waiting_ack = 1;
	   gpro_t.gTimer_waiting_ack = 0;
	   SendData_Set_Command(0x19,0x01); //两个小时休息 10分钟，到了。
	   tx_thread_sleep(3);
	  

  }
  #if 0
  	else if(works_interval_f==1 && gpro_t.works_dispTime_minutes > 2){//10
  #else 
	 else if(works_interval_f==1 && gpro_t.gTimer_minutes_counter > 10){

  #endif 
      gpro_t.gTimer_minutes_counter;
	  gpro_t.gTimer_timer_seconds_counter=0;
      works_interval_f=0;
	  ten_minutes_flag = 2;//gpro_t.fan_run_one_minute=3;
	  gpro_t.send_cmd_0x19_waiting_ack = 2;
	  gpro_t.gTimer_waiting_ack = 0;
      SendData_Set_Command(0x19,0x0); //两个小时休息10分钟，结束通知。
	  tx_thread_sleep(2);
	
	    

     }
  
  //others separately 
   version_send++;

   if(version_send > 5){
   	 version_send=0;  
   	SendData_Set_Command(0xF0,0x02);//software version is "2"
   	tx_thread_sleep(2);
   }
 
  if(works_interval_f==0 &&  gpro_t.gTimer_waiting_ack > 1 &&  gpro_t.send_cmd_0x19_waiting_ack ==2){

	 SendData_Set_Command(0x19,0x0);
	 tx_thread_sleep(2);
   }

  if(works_interval_f==1 &&  gpro_t.gTimer_waiting_ack > 1 &&  gpro_t.send_cmd_0x19_waiting_ack ==1){

	 SendData_Set_Command(0x19,0x01);
	 tx_thread_sleep(2);
   }
     
}
  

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
		case SETUP_TIMER:		disp_set_timer_timing_value_fun() ; break;
		case FAN_WARNING:		handle_fan_warning_mode(); break;
		case PTC_WARNING:		handle_ptc_warning_mode(); break;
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
    static uint8_t disp_f ;
    

     if(lcd_t.display_beijing_time_flag == 0 && gpro_t.power_on_every_times == 1 ){

              gpro_t.power_on_every_times++;
              run_t.gTimer_disp_time_seconds=0; //WT.EDIT 2025.01.08
     }
     else if(lcd_t.display_beijing_time_flag == 1 && gpro_t.power_on_every_times == 1 ){
        gpro_t.power_on_every_times++;
     }
    
     counter_time_timing_fun(); 
  
	 disp_timer_run_times();


}
/**
* @brief 
* @note
* @param
* @return
*/

static void handle_timer_time_mode(void)
{
        
     if(run_t.gTimer_again_switch_works > 2 && run_t.timer_set_success_flag==0){

            run_t.time_setting_mode = works_time ;
			run_t.gAI =1;
		    display_ai_icon(run_t.gAI) ;
			display_not_ai_timer_mode();
	        power_on_init_disp_time_numbers();
		}

      
	 
       disp_timer_run_times();
       counter_time_timing_fun(); 
	   

    
}
/**
* @brief 
* @note
* @param
* @return
*/

static void handle_fan_warning_mode(void)
{
    fan_default_warning_fun();
         if(run_t.ptc_warning == 1){

             if(gpro_t.gTimer_fan_to_ptc_warning > 2){

                   gpro_t.gTimer_fan_to_ptc_warning = 0;
               

                 run_t.time_setting_mode = PTC_WARNING;

            }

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

     ptc_high_temp_warning_fun();
         if(run_t.fan_warning == 1){

             if(gpro_t.gTimer_fan_to_ptc_warning > 2){

                   gpro_t.gTimer_fan_to_ptc_warning = 0;
               

               run_t.time_setting_mode =FAN_WARNING;

            }

         }

   
}


