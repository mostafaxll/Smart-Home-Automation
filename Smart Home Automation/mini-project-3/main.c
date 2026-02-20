#include<util/delay.h>
#include <avr/interrupt.h>
#include "buzzer.h"
#include "flame.h"
#include "lcd.h"
#include "LDR_SENSOR.h"
#include "LED.h"
#include "LM35.h"
#include "motor.h"
#include "ADC.h"
#include "common_macros.h"
#include "gpio.h"
#include "pwm.h"
#include "std_types.h"
#include "avr/io.h"


volatile uint8 g_flag_fire=0;
volatile uint8 g_motor_speed=0;
volatile uint8 g_temp = 0;

int main(void)
{
	ADC_init();
	DcMotor_Init();
	Buzzer_init();
	FlameSensor_init();
	LCD_init();
	LEDS_init();
	SREG|=(1<<7);
	LCD_clearScreen();
	while(1)
	{
		g_temp=LM35_getTemperature();

		LCD_displayStringRowColumn(1, 0, "Temp=");
		LCD_intgerToString(g_temp);
		LCD_displayString("C ");
		LCD_displayString("LDR=");
		LCD_intgerToString(LDR_getLightIntensity());
		LCD_displayString("%");




		if(LDR_getLightIntensity() <= 15)
		{
			LED_ON(LED_RED);
			LED_ON(LED_GREEN);
			LED_ON(LED_BLUE);
		}
		else if((LDR_getLightIntensity() > 15) && (LDR_getLightIntensity() <= 50))
		{
			LED_ON(LED_RED);
			LED_ON(LED_GREEN);
			LED_OFF(LED_BLUE);
		}
		else if((LDR_getLightIntensity() > 50) && (LDR_getLightIntensity() <= 70))
		{
			LED_ON(LED_RED);
			LED_OFF(LED_GREEN);
			LED_OFF(LED_BLUE);
		}
		else if(LDR_getLightIntensity() > 70)
		{
			LED_OFF(LED_RED);
			LED_OFF(LED_GREEN);
			LED_OFF(LED_BLUE);
		}



		if(g_temp < 25)
			g_motor_speed = 0;
		else if(g_temp < 30)
			g_motor_speed = 25;
		else if(g_temp < 35)
			g_motor_speed = 50;
		else if(g_temp < 40)
			g_motor_speed = 75;
		else
			g_motor_speed = 100;


		while(FlameSensor_getValue())
		{
			if(g_flag_fire==0)
			{
				LCD_clearScreen();
			}
			g_flag_fire=1;
			Buzzer_ON();
			DcMotor_Rotate(OFF, g_motor_speed);
			LED_OFF(LED_RED);
			LED_OFF(LED_GREEN);
			LED_OFF(LED_BLUE);
			LCD_displayStringRowColumn(0, 0, "Critical alert!");
			LCD_displayStringRowColumn(1, 0, "!!FIRE DETECTED!!");

		}
		if(g_motor_speed==0)
		{
			if(g_flag_fire==1)
			{
				LCD_clearScreen();
			}
			g_flag_fire=0;
			Buzzer_OFF();
			LCD_displayStringRowColumn(0, 0, "FAN OFF ");
			LCD_intgerToString(g_motor_speed);
			LCD_displayString("%");
			DcMotor_Rotate(OFF, g_motor_speed);


		}
		else if(g_motor_speed!=0)
		{
			if(g_flag_fire==1)
			{
				LCD_clearScreen();
			}
			g_flag_fire=0;
			Buzzer_OFF();
			LCD_displayStringRowColumn(0, 0, "FAN ON ");
			LCD_intgerToString(g_motor_speed);
			LCD_displayString("%");
			DcMotor_Rotate(CW, g_motor_speed);

		}

	}
}
