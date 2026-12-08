#include "bsp.h"


void tim6_isr_hander(void)
{

  volatile static uint8_t cnt10 =0,cnt100 =0,cnt1000,cnt1m=0,cnt20ms=0;

  volatile static uint8_t c100ms;
	
	cnt10++; 
	
	gpro_t.gTimer_wifi_10ms++;

	gpro_t.gTimer_fan_10ms++;

	if(cnt10 > 0){//10ms*1=10ms

		cnt10 =0; 
		gpro_t.time_10ms_f = 1;
		

		if(++cnt100 >=10){ //10* 10 = 100ms .
		   cnt100 =0;
			gpro_t.gTimer_leaf_counter++;

			if(++cnt1000> 9){ // 100ms *10 =1000ms=1s 
				cnt1000 = 0;


				gpro_t.gTimer_disp_mode_switch++;
				gpro_t.gTimer_wifi_connect_counter++;
			
				gpro_t.gTimer_colon_counter++;
				gpro_t.gTimer_key_temp_timing++;
				gpro_t.gTimer_waiting_ack++;

				gpro_t.gTimer_key_timing ++;
				gpro_t.gTimer_switch_timer++;


				cycle_time_wors_huandler();
                CycleTimer_Process();

			} 

		}

	}
}




