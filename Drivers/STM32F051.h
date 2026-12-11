/*
 * STM32F051.h
 *
 *  Created on: 23-Nov-2026
 *      Author: gayathri
 */

/*Device Specific Header File*/

#ifndef DRIVERS_STM32F051_H_
#define DRIVERS_STM32F051_H_
#include<stdint.h>
#define __ui32 uint32_t
#define __vo volatile
#define ENABLE 1
#define DISABLE 0
#define SET ENABLE
#define RESET DISABLE
#define CLEAR DISABLE
/*
 * BIT POSITIONS OF RCC_AHBENR
 */
#define RCC_AHBENR_GPIOAEN 17
#define RCC_AHBENR_GPIOBEN 18
#define RCC_AHBENR_GPIOCEN 19
#define RCC_AHBENR_GPIODEN 20
#define RCC_AHBENR_GPIOAEN 21
#define RCC_AHBENR_GPIOFEN 22
/*
 * Base Addresses of System Buses
 */
 #define AHB1_BASE_ADDR   0x40020000
 #define AHB2_BASE_ADDR   0x48000000
 #define APB_BASE_ADDR    0x40010000


/*
 * GPIO Base Addresses
 */
#define GPIOA_BASE_ADDR    ((AHB2_BASE_ADDR)+(0x0000))
#define GPIOB_BASE_ADDR    ((AHB2_BASE_ADDR)+(0x0400))
#define GPIOC_BASE_ADDR    ((AHB2_BASE_ADDR)+(0x0800))
#define GPIOD_BASE_ADDR    ((AHB2_BASE_ADDR)+(0x0C00))
#define GPIOF_BASE_ADDR    ((AHB2_BASE_ADDR)+(0x1400))
/*
 * Reset And Clock Control(RCC) Base Address
 */
#define RCC_BASE_ADDR      ((AHB1_BASE_ADDR)+(0x1000))

/*
 Register Definition Structure
 */
typedef struct
{
	__vo __ui32 MODER;
	__vo __ui32 OTYPER;
	__vo __ui32 OSPEEDR;
	__vo __ui32 PUPDR;
	__vo __ui32 IDR;
	__vo __ui32 ODR;
	__vo __ui32 BSRR;
	__vo __ui32 LCKR;
	__vo __ui32 AFRL;
	__vo __ui32 AFRH;
	__vo __ui32 BRR;

}GPIO_RegDef_t;

/*
 * Register Definition Structure for RCC
 */
typedef struct
{
	__vo __ui32 CR;
	__vo __ui32 CFGR;
	__vo __ui32 CIR;
	__vo __ui32 APB2RSTR;
	__vo __ui32 APB1RSTR;
	__vo __ui32 AHBENR;
	__vo __ui32 APB2ENR;
	__vo __ui32 APB1ENR;
	__vo __ui32 BDCR;
	__vo __ui32 CSR;
	__vo __ui32 AHBRSTR;
	__vo __ui32 CFGR2;
	__vo __ui32 CFGR3;
	__vo __ui32 CR2;
}RCC_RegDef_t;
/*
 * GPIO Pointers for GPIO_RegDef_t
 */
GPIO_RegDef_t *pGPIOA=(GPIO_RegDef_t*)GPIOA_BASE_ADDR;
GPIO_RegDef_t *pGPIOB=(GPIO_RegDef_t*)GPIOB_BASE_ADDR;
GPIO_RegDef_t *pGPIOC=(GPIO_RegDef_t*)GPIOC_BASE_ADDR;
GPIO_RegDef_t *pGPIOD=(GPIO_RegDef_t*)GPIOD_BASE_ADDR;
GPIO_RegDef_t *pGPIOF=(GPIO_RegDef_t*)GPIOF_BASE_ADDR;

/*
 * Pointer of type RCC_RegDef_t and pointing to RCC_BASE_ADDR
 */

RCC_RegDef_t *pRCC=(RCC_RegDef_t*)RCC_BASE_ADDR;


#endif /* DRIVERS_STM32F051_H_ */
