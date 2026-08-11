#ifndef SERVO_H_
#define SERVO_H_
#include <avr/io.h>
#include "std_macros.h"

void SERVOMOTOR_initialize(void);
void SERVOMOTOR_DIRECTION (int angle);


#endif /* SERVO_H_ */