
#include "buzzer.h"
#include "gpio.h"

void Buzzer_init(void)
{

	GPIO_setupPinDirection(PORTD_ID ,3,PIN_OUTPUT);
	GPIO_writePin(PORTD_ID ,3,LOGIC_LOW);


}
void Buzzer_ON(void)
{

	GPIO_writePin(PORTD_ID ,3,LOGIC_HIGH);

}
void Buzzer_OFF(void)
{

	GPIO_writePin(PORTD_ID ,3,LOGIC_LOW);

}
