#include<avr/io.h>
#include"led.h"
void led_init()
{
  DDRB|=(255<<0);
}

