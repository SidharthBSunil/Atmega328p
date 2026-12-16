#include <avr/io.h>
#include <avr/interrupt.h>
#include<stdint.h>
ISR(TIMER1_COMPA_vect)
{
PORTB^=(1<<PORTB1);
}
void timer16_init()
{
TCCR1A&=~((1<<WGM11)|(1<<WGM10));TCCR1B|=(1<<WGM12);TCCR1B&=~(1<<WGM13);//compare_match_mode

TCCR1B&=~(1<<CS11);TCCR1B|=((1<<CS12)|(1<<CS10));//make 1024 prescaling

TIMSK1|=(1<<OCIE1A);//enable timer 1 interupt 

OCR1A=31249;

sei();
}
void timer8_init()
{

}
void dataregister_setup()
{
DDRB|=(1<<DDB1);//timer 1 o/p
}
int main()
{
  timer8_init();
  dataregister_setup();
  timer16_init();
  while(1)
  {

  }

}