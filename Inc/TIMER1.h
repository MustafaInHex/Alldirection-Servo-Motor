#ifndef TIMER1_H_
#define TIMER1_H_
#include <avr/interrupt.h>
#include <avr/io.h>
#include "std_macros.h"

void TIMER1_OVERFLOW_initialize(void);
void TIMER1_CTC_initialize(void);
void TIMER1_FASTPWM_initialize(  char angle);
void TIMER1_PHASECORRECT_PWM_initialize(void);



#endif /* TIMER1_H_ */