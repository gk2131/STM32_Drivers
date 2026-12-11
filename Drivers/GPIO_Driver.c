/*
 * GPIO_Driver.c
 *
 *  Created on: 04-Dec-2026
 *      Author: gayathri
 */
#include"GPIO_DRIVER.h"
//Function Definition
void GPIO_Clk_EnorDi(GPIO_RegDef_t*pGPIOx,uint8_t EnorDi)
{
	if(EnorDi == ENABLE)
	{
		//Enable clock
		if(pGPIOx == pGPIOA)
		{
			pRCC->AHBENR|=(SET<<RCC_AHBENR_GPIOAEN);
		}
		if(pGPIOx == pGPIOB)
				{
			pRCC->AHBENR|=(SET<<RCC_AHBENR_GPIOBEN);
				}
		else if(pGPIOx == pGPIOc)
				{
			pRCC->AHBENR|=(SET<<RCC_AHBENR_GPIOCEN);
				}
		else if(pGPIOx == pGPIOD)
				{
			pRCC->AHBENR|=(SET<<RCC_AHBENR_GPIODEN);
				}
		else if(pGPIOx == pGPIOF)
				{
			pRCC->AHBENR|=(SET<<RCC_AHBENR_GPIOFEN);
				}
	}
	else
	{
		//Disable clock
		if(pGPIOx == pGPIOA)
				{
			pRCC->AHBENR &=~(RESET<<RCC_AHBENR_GPIOAEN);
				}
		else if(pGPIOx == pGPIOB)
						{
			pRCC->AHBENR &=~(RESET<<RCC_AHBENR_GPIOBEN);
						}
		else if(pGPIOx == pGPIOC)
						{
			pRCC->AHBENR &=~(RESET<<RCC_AHBENR_GPIOCEN);

						}
		else if(pGPIOx == pGPIOD)
						{
			pRCC->AHBENR &=~(RESET<<RCC_AHBENR_GPIODEN);

						}
		else if(pGPIOx == pGPIOF)
						{
			pRCC->AHBENR &=~(RESET<<RCC_AHBENR_GPIOFEN);
						}
	}
}
