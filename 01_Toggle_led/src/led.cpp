#include <avr/io.h>
#include "led.h"

void led_init(void)
{
DDRD |=(1<<DDB5);
PORTD&=~(1<<PORTD5);
}

void led_on(void)
{
PORTD|=(1<<PORTD5);
}

void led_off(void)
{
PORTD&=~(1<<PORTD5);
}