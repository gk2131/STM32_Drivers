# STM32 Bare-Metal GPIO Driver

Bare-metal driver development for STM32F051 using Embedded C, without HAL. Direct register-level programming using Reference Manual.

## Project 1: LED Blink Using Own GPIO Driver
- Configured GPIO as Output using MODER, OTYPER, OSPEEDR, PUPDR registers
- Controlled LED using ODR / BSRR register
- No HAL, No CubeMX code generation

## Project 2: Interrupt-Based GPIO Driver using NVIC & EXTI
- Configured GPIO as Input with Pull-up
- Configured EXTI line, Edge Trigger (Rising / Falling)
- Enabled Interrupt in NVIC and handled in EXTI ISR
- LED toggles on Button Press via Interrupt, not Polling

## Hardware
- MCU: STM32F051
- Board: STM32 Discovery / Custom Board
- LED + Push Button

## Tools & Skills
- Language: Embedded C
- IDE: STM32CubeIDE
- Concepts: GPIO, EXTI, NVIC, RCC, Register-Level Programming, Interrupts

## Next Learning
- UART, SPI, I2C Bare-Metal Drivers

Author: Kokku Gayathri | Hyderabad, India
