#include "stm32f103xb.h"
void gpio_init()
{
// 1. Włącz zegar GPIOC
    RCC->APB2ENR |= RCC_APB2ENR_IOPCEN;

    // 2. PC13 jako wyjście push-pull 2 MHz
    GPIOC->CRH &= ~(GPIO_CRH_MODE13 | GPIO_CRH_CNF13);
    GPIOC->CRH |= GPIO_CRH_MODE13_1; // Output 2 MHz 
}