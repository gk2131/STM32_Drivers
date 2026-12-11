/*
 * GPIO_Driver.h
 *
 *  Created on: 04-Dec-2026
 *      Author: gayat
 */

#ifndef DRIVERS_GPIO_DRIVER_H_
#define DRIVERS_GPIO_DRIVER_H_
#include"STM32F051.h"

/*
 * GPIO Configuration Structure
 */
__vo __ui32 MODER;
__vo __ui32 OTYPER;
__vo __ui32 OSPEEDR;
__vo __ui32 PUPDR;
typedef struct
{
	uint8_t pin_Num;//pin number
	uint8_t Mode;//pin mode
	uint8_t Output_type;
	uint8_t Output_speed;
	uint8_t pupd;
}GPIO_Config_t;

void GPIO_CLK_EnorDi(GPIO_RegDef_t*pGPIOx,uint8_t EnorDi);
void GPIO_Init(GPIO_RegDef_t *pGPIOx,GPIO_Config_t);
#endif /* DRIVERS_GPIO_DRIVER_H_ */
