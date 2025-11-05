/*
 * software_timer.c
 *
 *  Created on: Oct 8, 2025
 *      Author: ADMIN
 */
#include "software_timer.h"

#define MAX_TIMER 10

int timer_counter[MAX_TIMER] ;
int timer_flag[MAX_TIMER];

void setTimer(int index, int duration){
	if (index < MAX_TIMER){
		timer_counter[index] = duration;
		timer_flag[index] = 0;
	}
}

void timerRun(int index) {
    if (index < MAX_TIMER && timer_counter[index] > 0) {
        timer_counter[index]--;
        if (timer_counter[index] <= 0) {
            timer_flag[index] = 1;
        }
    }
}

