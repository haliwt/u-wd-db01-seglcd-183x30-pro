#include "bsp.h"


#if 0
/* 内部把长周期拆成“剩余秒数”累加，避免依赖长整型、也不担心毫秒计数溢出 */
typedef enum { WR_ST_WORK = 0, WR_ST_REST } wr_state_t;

static wr_state_t  s_state        = WR_ST_WORK;
static uint32_t    s_work_left_ms = WR_WORK_MS;
static uint32_t    s_rest_left_ms = WR_REST_MS;
static uint8_t     s_need_switch  = 0;  /* 1=本 tick 内时间到，主循环里执行切换 */

void wr_init(void)
{
    s_state        = WR_ST_WORK;
    s_work_left_ms = WR_WORK_MS;
    s_rest_left_ms = WR_REST_MS;
    s_need_switch  = 0;
    wr_on_work_begin();   /* 上电默认从“工作”开始 */
}

/* 每 1ms 喂一次；也可以在 ISR 里累计多毫秒一次性喂入 */
void wr_feed_ms(uint32_t ms_elapsed)
{
    if (s_need_switch) {
        return;   /* 等待主循环完成切换，避免回调在 ISR 上下文执行 */
    }

    if (s_state == WR_ST_WORK) {
        if (ms_elapsed >= s_work_left_ms) {
            s_need_switch = 1;            /* 时间到，标记待切换 */
        } else {
            s_work_left_ms -= ms_elapsed;
        }
    } else {
        if (ms_elapsed >= s_rest_left_ms) {
            s_need_switch = 1;
        } else {
            s_rest_left_ms -= ms_elapsed;
        }
    }
}

/* 主循环（普通任务上下文）中反复调用 */
void wr_run(void)
{
    if (!s_need_switch) {
        return;
    }
    s_need_switch = 0;

    if (s_state == WR_ST_WORK) {
        wr_on_work_end();
        s_state        = WR_ST_REST;
        s_rest_left_ms = WR_REST_MS;      /* 重新装载休息时长 */
        wr_on_rest_begin();
    } else {
        wr_on_rest_end();
        s_state        = WR_ST_WORK;
        s_work_left_ms = WR_WORK_MS;      /* 重新装载工作时长 */
        wr_on_work_begin();
    }
}

void wr_set_times(uint32_t work_ms, uint32_t rest_ms)
{
    /* 只在“工作态开始/休息态开始”时装载，这里先存配置，简单起见直接更新剩余 */
    if (s_state == WR_ST_WORK) {
        s_work_left_ms = work_ms;
        s_rest_left_ms = rest_ms;
    } else {
        s_work_left_ms = work_ms;
        s_rest_left_ms = rest_ms;
    }
}

uint8_t wr_is_working(void)
{
    return (s_state == WR_ST_WORK) ? 1u : 0u;
}

#else 

Cycle_Timer_T cycle_timer_t;

/**
  * @brief  
  * @param  
  * @retval 无
**/
void CycleTimer_Init(void)
{
    cycle_timer_t.work_duration_min = 120; //120 minutes = 2 hours.
    cycle_timer_t.rest_duration_min = 10;
    cycle_timer_t.wr_rest_ten_minutes_flag= false;
	gpro_t.gTimer_timer_seconds_counter =0;
}
/**
  * @brief  
  * @param  
  * @retval 无
**/
void CycleTimer_Start(Cycle_Timer_T *timer, uint32_t now_tick_ms)
{
    if (timer == NULL) {
        return;
    }
    timer->state            = CYCLE_STATE_WORKING;
    timer->state_start_tick = now_tick_ms;
    timer->cycle_count      = 0;
}

void CycleTimer_Stop(Cycle_Timer_T *timer)
{

    if(timer->wr_rest_ten_minutes_flag == true){


	}
	if (timer == NULL) {
        return;
    }
    timer->state = CYCLE_STATE_STOPPED;
}
/**
  * @brief  
  * @param 
  * @retval 无
**/
void CycleTimer_Process(void)
{
 
    if(gpro_t.g_power_flag == false)return ;
	
	 cycle_timer_t.timer_one_second_counter ++ ; // increase one sencod .

	if( cycle_timer_t.timer_one_second_counter> 59){// one minute
		cycle_timer_t.timer_one_second_counter=0;
		if (cycle_timer_t.wr_rest_ten_minutes_flag == false){ 
			cycle_timer_t.work_duration_min--;
			if(cycle_timer_t.work_duration_min ==0){
			cycle_timer_t.wr_rest_ten_minutes_flag = true; //ten rest time arrived .
			cycle_timer_t.work_duration_min = 120;
			cycle_timer_t.rest_duration_min = 10;
			cycle_timer_t.timer_one_second_counter=0;
			//cycle_timer_t.timer_10ms_cnt =0;
			}

		}
		else if(cycle_timer_t.wr_rest_ten_minutes_flag == true){

			cycle_timer_t.rest_duration_min--;
			if(cycle_timer_t.rest_duration_min==0){
			cycle_timer_t.wr_rest_ten_minutes_flag = false;
			cycle_timer_t.rest_duration_min = 10;
			cycle_timer_t.work_duration_min = 120;
			cycle_timer_t.timer_one_second_counter=0;
			//cycle_timer_t.timer_10ms_cnt =0;

			}

		}
    }
}
/**
  * @brief  
  * @param  
  * @retval 无
**/
void CycleTimer_Countdown_Works(Cycle_Timer_T *timer)
{
    
   static  bool fan_target_ms = false,wk_rest_flag = false;
   static uint8_t version_send;


   #if 0

   static uint8_t ten_minutes_flag,version_send;

  
  #if 0
    if(gpro_t.works_dispTime_minutes > 4 && cycle_timer_t.wr_rest_ten_minutes_flag==0){
  #else
    if(gpro_t.gTimer_minutes_counter > 119 && cycle_timer_t.wr_rest_ten_minutes_flag==0){
  #endif  
      gpro_t.gTimer_minutes_counter=0;
	  gpro_t.gTimer_timer_seconds_counter=0;
      cycle_timer_t.wr_rest_ten_minutes_flag=1;
	  ten_minutes_flag = 1;

	   gpro_t.send_cmd_0x19_waiting_ack = 1;
	   gpro_t.gTimer_waiting_ack = 0;
	   SendData_Set_Command(0x19,0x01); //两个小时休息 10分钟，到了。
	   tx_thread_sleep(3);
	  

  }
  #if 0
  	else if(cycle_timer_t.wr_rest_ten_minutes_flag==1 && gpro_t.works_dispTime_minutes > 2){//10
  #else 
	 else if(cycle_timer_t.wr_rest_ten_minutes_flag==1 && gpro_t.gTimer_minutes_counter > 10){

  #endif 
      gpro_t.gTimer_minutes_counter;
	  gpro_t.gTimer_timer_seconds_counter=0;
      cycle_timer_t.wr_rest_ten_minutes_flag=0;
	  ten_minutes_flag = 2;//gpro_t.fan_run_one_minute=3;
	  gpro_t.send_cmd_0x19_waiting_ack = 2;
	  gpro_t.gTimer_waiting_ack = 0;
      SendData_Set_Command(0x19,0x0); //两个小时休息10分钟，结束通知。
	  tx_thread_sleep(2);
	
	    

     }
  
     #endif 
	if(timer->wr_rest_ten_minutes_flag == false){

		if(fan_target_ms == true){

			gpro_t.send_cmd_0x19_waiting_ack = 2;
			gpro_t.gTimer_waiting_ack = 0;
			SendData_Set_Command(0x19,0x0); //两个小时休息10分钟，结束通知。
			tx_thread_sleep(3);
			fan_target_ms = false;
		}
		wk_rest_flag = false;
	}
	else{

	    if(timer->wr_rest_ten_minutes_flag == true){
		     fan_target_ms = true;

	       if(wk_rest_flag == false){
			   gpro_t.send_cmd_0x19_waiting_ack = 1;
			   gpro_t.gTimer_waiting_ack = 0;
			   SendData_Set_Command(0x19,0x01); //两个小时休息 10分钟，到了。
			   tx_thread_sleep(3);
			   wk_rest_flag = true;
	      }

	   }
	}

	//others separately 
   version_send++;

   if(version_send > 9){
   	 version_send=0;  
   	SendData_Set_Command(0xF0,0x02);//software version is "2"
   	tx_thread_sleep(2);
   }
 
  if(cycle_timer_t.wr_rest_ten_minutes_flag== false &&  gpro_t.gTimer_waiting_ack > 1 &&  gpro_t.send_cmd_0x19_waiting_ack ==2){

	 SendData_Set_Command(0x19,0x0);
	 tx_thread_sleep(2);
   }
   else if(cycle_timer_t.wr_rest_ten_minutes_flag== true &&  gpro_t.gTimer_waiting_ack > 1 &&  gpro_t.send_cmd_0x19_waiting_ack ==1){

	 SendData_Set_Command(0x19,0x01);
	 tx_thread_sleep(2);
   }
	
	

}







#endif 









