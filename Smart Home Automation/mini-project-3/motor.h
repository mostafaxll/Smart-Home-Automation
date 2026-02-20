

#ifndef MOTOR_H_
#define MOTOR_H_
#include "std_types.h"
typedef enum
{
	OFF,CW,CCW
}DcMotor_State;

#define MOTOR_PORT_ID PORTB_ID
#define ENABLE_BIT_PIN_ID  PIN3_ID
#define IN1_PIN_ID  PIN0_ID
#define IN2_PIN_ID  PIN1_ID


void DcMotor_Init(void);
void DcMotor_Rotate(DcMotor_State state,uint8 speed);


#endif /* MOTOR_H_ */
