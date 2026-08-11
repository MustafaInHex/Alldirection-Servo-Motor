#include <avr/io.h>
#include <avr/interrupt.h>
#define F_CPU 1000000UL
#include <util/delay.h>
#include "std_macros.h"
#include "DIO.h"
#include "TIMER1.h"
#include "SERVO.h"


int main()
{
	SERVOMOTOR_initialize();
	SERVOMOTOR_DIRECTION(50);
	_delay_ms(1000);
	SERVOMOTOR_DIRECTION(55);
	_delay_ms(1000);
	SERVOMOTOR_DIRECTION(-80);
	_delay_ms(1000);
}