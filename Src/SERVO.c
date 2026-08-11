#include "SERVO.h"
void SERVOMOTOR_initialize(void)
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
	//OCR1A = 1500 + (long)(angle * 500) / 90;
	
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

void SERVOMOTOR_DIRECTION (int angle)
{
// Clamp the angle to the valid range [-90, 90] to be safe
if (angle < -90) angle = -90;
if (angle > 90) angle = 90;

// Use the precise mapping formula
OCR1A = ((long)(angle + 90) * 1000 / 180) + 1000;

}