/*
 * Module: LDR Sensor
 *
 * File Name: LDR_SENSOR.h
 *
 * Description:
 *  Header file for the LDR (Light Dependent Resistor) driver.
 *  The driver reads the light intensity using the ADC and converts
 *  the measured value into a percentage (0% → 100%).
 *
 * Author: User
 * Date:   Sep 25, 2025
 */

#ifndef LDR_SENSOR_H_
#define LDR_SENSOR_H_

#include "std_types.h"

/*******************************************************************************
 *                                Definitions                                  *
 *******************************************************************************/

/* ADC channel connected to the LDR sensor */
#define LDR_SENSOR_CHANNEL_ID           0

/* Maximum light intensity value (%) */
#define LDR_SENSOR_MAX_LIGHT_INTENSITY  100

/* Maximum voltage corresponding to darkest condition (V) */
#define LDR_SENSOR_MAX_VOLT_VALUE       2.56

/*******************************************************************************
 *                      Functions Prototypes                                   *
 *******************************************************************************/

/*
 * Description:
 *  Reads the LDR sensor value from ADC and converts it into
 *  a percentage representing light intensity.
 *
 * Returns:
 *  uint16 → Light intensity (0 → 100%).
 */
uint16 LDR_getLightIntensity(void);

#endif /* LDR_SENSOR_H_ */
