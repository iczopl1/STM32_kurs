#include "stm32f103xb.h"
#include <stdlib.h>
#include "../include/gpio.h"

volatile uint32_t delay_var;

void SysTick_Handler(void)
{
    if (delay_var)
        delay_var--;
}

void delay_ms(uint32_t value)
{
    delay_var = value;
    while (delay_var)
        ;
}


int main(void)
{
    SysTick_Config(8000000 / 1000);

    gpio_init();
    while (1)
    {
        // LED ON (PC13 = 0)
        GPIOC->BSRR = GPIO_BSRR_BR13;
        delay_ms(5000);

        // LED OFF (PC13 = 1)
        GPIOC->BSRR = GPIO_BSRR_BS13;
        delay_ms(5000);
    }
}