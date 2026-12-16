#include<avr/io.h>
#include "led.h"
void led_init()
{
DDRD|=(1<<DDD3); //red led o/p
DDRD|=(1<<DDD5); //green led o/p
PORTD&=~(1<<PORTD3);//LED RED OFF 
PORTD&=~(1<<PORTD5);//LED GREEN OFF 
}
void led_green_on(void)
{
PORTD|=(1<<PORTD5);
PORTD&=~(1<<PORTD3);
}
void led_green_off(void)
{
PORTD&=~(1<<PORTD5);
}
void led_red_on(void)
{
PORTD|=(1<<PORTD3);
PORTD&=~(1<<PORTD5);
}
void led_red_off(void)
{
PORTD&=~(1<<PORTD3);
}