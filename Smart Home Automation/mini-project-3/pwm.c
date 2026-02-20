#include "pwm.h"
#include "common_macros.h"
#include "gpio.h"
#include "avr/io.h"

void PWM_Timer0_Start(uint8 duty_cycle)
{
	CLEAR_BIT(TCCR0,FOC0);//PWM ON
	CLEAR_BIT(TCCR0,WGM01);
	SET_BIT(TCCR0,WGM00);  //PWM MODE SELECT
	GPIO_setupPinDirection(PORTB_ID,3,PIN_OUTPUT);  //OUTPUT PIN OC0 PB3
	OCR0 = (uint8)((duty_cycle * 255UL) / 100);   //DUTY CYCLE PERCENTAGE
	SET_BIT(TCCR0,CS02);
	CLEAR_BIT(TCCR0,CS01);  SET_BIT(TCCR0,CS00);//PRESCALAR 1024
	SET_BIT(TCCR0,COM01);
	CLEAR_BIT(TCCR0,COM00);   //NON-INVERTING

}

