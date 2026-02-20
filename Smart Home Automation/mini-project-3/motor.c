#include "motor.h"
#include "pwm.h"
#include "common_macros.h"
#include "gpio.h"



void DcMotor_Init(void)
{
	GPIO_setupPinDirection(MOTOR_PORT_ID,IN1_PIN_ID,PIN_OUTPUT);//IN 1 BIT
	GPIO_setupPinDirection(MOTOR_PORT_ID,IN2_PIN_ID,PIN_OUTPUT);//IN 2 BIT
	GPIO_setupPinDirection(MOTOR_PORT_ID, ENABLE_BIT_PIN_ID , PIN_OUTPUT);//ENABLE BIT(OC0)
    GPIO_writePin(MOTOR_PORT_ID, IN1_PIN_ID, LOGIC_LOW);//IN 1 =0 INITIALLY OFF STATE
	GPIO_writePin(MOTOR_PORT_ID, IN2_PIN_ID, LOGIC_LOW);//IN 2 =0 INITIALLY OFF STATE


}
void DcMotor_Rotate(DcMotor_State state,uint8 speed)
{
if(state==CW)
{
	GPIO_writePin(MOTOR_PORT_ID, IN1_PIN_ID, LOGIC_HIGH);
	GPIO_writePin(MOTOR_PORT_ID, IN2_PIN_ID, LOGIC_LOW); //FORWARD DIRECTION IN1 = 1 ; IN 2 = 0;

	 PWM_Timer0_Start(speed);
}
if(state==CCW)
{
	GPIO_writePin(MOTOR_PORT_ID, IN1_PIN_ID, LOGIC_LOW);
	GPIO_writePin(MOTOR_PORT_ID, IN2_PIN_ID, LOGIC_HIGH); //REVERSE DIRECTION IN1 = 0 ; IN 2 = 1;
	PWM_Timer0_Start(speed);
}
if(state==OFF)
{
	GPIO_writePin(MOTOR_PORT_ID, IN1_PIN_ID, LOGIC_LOW);
	GPIO_writePin(MOTOR_PORT_ID, IN2_PIN_ID, LOGIC_LOW); //OFF STATE IN1 = 0 ; IN 2 = 0;
	 PWM_Timer0_Start(0);
}

}
