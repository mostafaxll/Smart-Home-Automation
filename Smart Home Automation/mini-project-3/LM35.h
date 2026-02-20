/*
 * Module: LM35 Temperature Sensor
 *
 * Description:
 * Header file for the LM35 temperature sensor driver.
 * The LM35 outputs a voltage proportional to the Celsius temperature.
 * - 10 mV per 1 °C
 * - Operates linearly from 0 °C to 150 °C
 */

#ifndef LM35_H_
#define LM35_H_

#include "std_types.h"

/*******************************************************************************
 *                                Definitions                                  *
 *******************************************************************************/

/*
 * SENSOR_CHANNEL_ID:
 * The ADC channel connected to the LM35 sensor.
 * In this project, LM35 is connected to channel 1 (PA1).
 */
#define SENSOR_CHANNEL_ID       1

/*
 * SENSOR_MAX_VOLT_VALUE:
 * The maximum output voltage of the LM35 at its highest measurable temperature.
 * At 150 °C, output = 1.5V (since 10 mV/°C).
 */
#define SENSOR_MAX_VOLT_VALUE   1.5

/*
 * SENSOR_MAX_TEMPERATURE:
 * The maximum temperature the LM35 can measure = 150 °C.
 */
#define SENSOR_MAX_TEMPERATURE  150


/*******************************************************************************
 *                      Functions Prototypes                                   *
 *******************************************************************************/

/*
 * Function Name: LM35_getTemperature
 * Description:
 *   - Reads the analog voltage from the LM35 using the ADC driver.
 *   - Converts the voltage into temperature in Celsius.
 *   - Returns the temperature value as an 8-bit unsigned integer.
 */
uint8 LM35_getTemperature(void);

#endif /* LM35_H_ */
