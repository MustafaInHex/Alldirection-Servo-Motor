#include "TIMER1.h"

void TIMER1_OVERFLOW_initialize(void)
{
	//OVERFLOW MODE
	CLR_BIT(TCCR1A,WGM10);
	CLR_BIT(TCCR1A,WGM11);
	CLR_BIT(TCCR1B,WGM12);
	CLR_BIT(TCCR1B,WGM13);
	
	//ENABLE OVERFLOW INTERRUPT
	sei();
	SET_BIT(TIMSK,TOIE1);
	
	//PRESCALAR 1024 AND START TIMER
	SET_BIT(TCCR1B,CS10);
	CLR_BIT(TCCR1B,CS11);
	SET_BIT(TCCR1B,CS12);
		
}

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void TIMER1_CTC_initialize(void)
{
	//CTC MODE
	CLR_BIT(TCCR1A,WGM10);
	CLR_BIT(TCCR1A,WGM11);
	SET_BIT(TCCR1B,WGM12);
	CLR_BIT(TCCR1B,WGM13);
	
	OCR1A=80;
	OCR1B=80;
	
	//ENABLE CTC INTERRUPT
	sei();
	SET_BIT(TIMSK,OCIE1A);
	SET_BIT(TIMSK,OCIE1B);
	
	//PRESCALAR 1024 AND START TIMER
	SET_BIT(TCCR1B,CS10);
	CLR_BIT(TCCR1B,CS11);
	SET_BIT(TCCR1B,CS12);
	
	
}

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void TIMER1_FASTPWM_initialize( char angle)
{
	
	// SET OC1A & OC1B AS OUTPUT PINS
	DIO_pindirection('D',5,1); 
	//DIO_pindirection('D',4,1); 
	
	// TIMER MODE FAST PWM- MODE 14
	CLR_BIT(TCCR1A,WGM10);
	SET_BIT(TCCR1A,WGM11);
	SET_BIT(TCCR1B,WGM12);
	SET_BIT(TCCR1B,WGM13);
	
	
	// USE IT TO CONTROL DUTY CYCLE OF OC1A & OC1B
	ICR1=19999;
	OCR1A = 1500 + (long)(angle * 500) / 90;
	
	//OCR1B=128;
	
	// PWM MODE- BOTH NON INVERTING
	CLR_BIT(TCCR1A,COM1A0);
	SET_BIT(TCCR1A,COM1A1);
	// OC1B TURNED OFF
	CLR_BIT(TCCR1A,COM1B0);
	CLR_BIT(TCCR1A,COM1B1);
	
	
	//PRESCALAR 1 AND START TIMER
	SET_BIT(TCCR1B,CS10);
	CLR_BIT(TCCR1B,CS11);
	CLR_BIT(TCCR1B,CS12);
	
}
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void TIMER1_PHASECORRECT_PWM_initialize(void)
{
	// SET OC1A & OC1B AS OUTPUT PINS
	DIO_pindirection('D',5,1);
	DIO_pindirection('D',4,1);
	
	// TIMER MODE PHASE CORRECT PWM-8 BIT
	SET_BIT(TCCR1A,WGM10);
	CLR_BIT(TCCR1A,WGM11);
	CLR_BIT(TCCR1B,WGM12);
	CLR_BIT(TCCR1B,WGM13);
	
	// USE IT TO CONTROL DUTY CYCLE OF OC1A & OC1B
	OCR1A=128;
	OCR1B=128;
	
	
	// PWM MODE- BOTH NON INVERTING
	CLR_BIT(TCCR1A,COM1A0);
	SET_BIT(TCCR1A,COM1A1);
	CLR_BIT(TCCR1A,COM1B0);
	SET_BIT(TCCR1A,COM1B1);
	
	
	//PRESCALAR 1024 AND START TIMER
	SET_BIT(TCCR1B,CS10);
	CLR_BIT(TCCR1B,CS11);
	SET_BIT(TCCR1B,CS12);
	
}