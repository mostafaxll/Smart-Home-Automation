/*
 * LDR_SENSOR.c
 *
 *
 *  Description:
 *  Source file for the LDR (Light Dependent Resistor) sensor driver.
 *  The LDR is connected as part of a voltage divider, and its resistance
 *  changes with light intensity. The ADC reads the voltage, which is
 *  converted into a percentage (0% → 100%).
 */

#include <util/delay.h>  /* For the delay functions */
#include "LDR_SENSOR.h"
#include "ADC.h"

/*
 * Function: LDR_getLightIntensity
 * -------------------------------
 * Reads the light intensity from the LDR sensor and converts it to a percentage.
 *
 * Steps:
 *   1. Read ADC digital value from the LDR channel.
 *   2. Convert the ADC value → voltage.
 *   3. Convert voltage → light intensity (%).
 *   4. Return the intensity as an unsigned 16-bit integer.
 */
uint16 LDR_getLightIntensity(void)
{

	uint16 intensity = 0;
    /* Read ADC value from LDR channel */
    ADC_readChannel(LDR_SENSOR_CHANNEL_ID);

    _delay_ms(5); /* Small delay for stability */

    /* Convert ADC digital value to light intensity (%) */
    intensity = (uint16)(
        ((uint32)g_adcResult* LDR_SENSOR_MAX_LIGHT_INTENSITY * ADC_REF_VOLT_VALUE)
        / (ADC_MAXIMUM_VALUE * LDR_SENSOR_MAX_VOLT_VALUE));

    return intensity;
}
