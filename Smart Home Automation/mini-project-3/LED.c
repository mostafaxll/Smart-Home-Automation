/*
 * LED.c
 *
 * LED Driver - Source File
 */

#include "LED.h"

/*******************************************************************************
 *                      Global Variables
 *******************************************************************************/

/* LED configurations (customizable by user) */
static LED_ConfigType g_ledConfigs[LED_TOTAL] =
{
    /* port_id, pin_id, logic */
    {PORTB_ID, PIN5_ID, LED_POSITIVE_LOGIC},  // LED_RED
    {PORTB_ID, PIN6_ID, LED_POSITIVE_LOGIC},  // LED_GREEN
    {PORTB_ID, PIN7_ID, LED_POSITIVE_LOGIC}   // LED_BLUE
};

/*******************************************************************************
 *                      Functions Definitions
 *******************************************************************************/

void LEDS_init(void)
{
    for(uint8 i = 0; i < LED_TOTAL; i++)
    {
        /* Set pin as output */
        GPIO_setupPinDirection(g_ledConfigs[i].port_id, g_ledConfigs[i].pin_id, PIN_OUTPUT);

        /* Turn LED OFF initially */
        if(g_ledConfigs[i].logic == LED_POSITIVE_LOGIC)
        {
            GPIO_writePin(g_ledConfigs[i].port_id, g_ledConfigs[i].pin_id, LOGIC_LOW);
        }
        else
        {
            GPIO_writePin(g_ledConfigs[i].port_id, g_ledConfigs[i].pin_id, LOGIC_HIGH);
        }
    }
}

void LED_ON(LED_ID id)
{
    if(g_ledConfigs[id].logic == LED_POSITIVE_LOGIC)
    {
        GPIO_writePin(g_ledConfigs[id].port_id, g_ledConfigs[id].pin_id, LOGIC_HIGH);
    }
    else
    {
        GPIO_writePin(g_ledConfigs[id].port_id, g_ledConfigs[id].pin_id, LOGIC_LOW);
    }
}

void LED_OFF(LED_ID id)
{
    if(g_ledConfigs[id].logic == LED_POSITIVE_LOGIC)
    {
        GPIO_writePin(g_ledConfigs[id].port_id, g_ledConfigs[id].pin_id, LOGIC_LOW);
    }
    else
    {
        GPIO_writePin(g_ledConfigs[id].port_id, g_ledConfigs[id].pin_id, LOGIC_HIGH);
    }
}
