
#ifndef FLAME_H_
#define FLAME_H_
#include "std_types.h"
#include "gpio.h"
#define FLAME_PORT_ID PORTD_ID
#define FLAME_PIN_ID  PIN2_ID

void FlameSensor_init(void);

uint8 FlameSensor_getValue(void);





#endif /* HAL_FLAME_H_ */
