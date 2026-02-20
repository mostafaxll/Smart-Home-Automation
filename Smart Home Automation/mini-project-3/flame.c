#include "flame.h"
#include "common_macros.h"
#include "gpio.h"

void FlameSensor_init(void)
{
	GPIO_setupPinDirection(FLAME_PORT_ID,FLAME_PIN_ID,PIN_INPUT);
}


	uint8 FlameSensor_getValue(void)
	{
	    /* Read pin value directly */
	    if (GPIO_readPin(FLAME_PORT_ID, FLAME_PIN_ID) == LOGIC_HIGH)
	    {
	        return LOGIC_HIGH;
	    }
	    else
	    {
	        return LOGIC_LOW;
	    }
	}




