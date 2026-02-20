/*
 * LM35.c
 *
 *  Created on: Sep 25, 2025
 *      Author: User
 *
 *  Description:
 *  Source file for the LM35 temperature sensor driver.
 *  The LM35 outputs 10 mV per 1°C.
 *  Example: 25°C → 250 mV, 100°C → 1.0V, 150°C → 1.5V.
 */

#include <util/delay.h>   /* For delay functions */
#include "LM35.h"
#include "ADC.h"

/*
 * Function: LM35_getTemperature
 * -----------------------------
 * Reads the temperature from the LM35 sensor.
 *
 * Steps:
 *   1. Read ADC value from the channel connected to LM35.
 *   2. Convert ADC digital value → voltage.
 *   3. Convert voltage → temperature (°C).
 *   4. Return temperature as an 8-bit integer.
 */
uint8 LM35_getTemperature(void)
{
    uint8 temp_value = 0;

    /* Read ADC value from the LM35 channel */
    ADC_readChannel(SENSOR_CHANNEL_ID);

    _delay_ms(5); /* Small delay for sensor stability */

    /* Convert ADC value to Temperature (°C) */
    temp_value = (uint8)(((uint32)g_adcResult* SENSOR_MAX_TEMPERATURE * ADC_REF_VOLT_VALUE)
                        / (ADC_MAXIMUM_VALUE * SENSOR_MAX_VOLT_VALUE));

    return temp_value;
}
