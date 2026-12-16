#define F_CPU 16000000UL
#include <stdint.h>
#include<avr/io.h>
#include "led.h"
int main(void)
{
  
  led_init();
  DDRB&=~(1<<DDB4);
  PORTB|=(1<<PORTB4); //inter pull-up  on
  led_red_off();
  led_green_off();
  uint8_t a=1,prev=1,current;
  while(1)
  {
    current =PINB&&(1<<PINB4)!=0;
    if(prev==1&&current==0)
    {
      a^=(1<<0);
    }
    if(a==0)
    {
      led_red_on();
    }
    if(a==1)
    {
      led_green_on();
    }
    prev=current;
  }
}