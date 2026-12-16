#include<avr/io.h>
#include<util/delay.h>
#include "led.h"
int main(void)
{
  led_init();
  while(1)
  {
    for(int i=0;i<8;i++)
    {
      PORTB|=(1<<i);
      _delay_ms(500);
     // PORTB&=~(1<<i);
      //_delay_ms(500);
    }
    for(int i=0;i<8;i++)
    {
      PORTB&=~(1<<i);
      _delay_ms(500);
     // PORTB&=~(1<<i);
      //_delay_ms(500);
    }
  }
}

