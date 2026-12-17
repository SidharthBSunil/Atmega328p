#include <avr/io.h>
#include <avr/interrupt.h>
#include<stdint.h>
// Global variable declaration
uint8_t counter = 0;
ISR(TIMER1_COMPA_vect)
{
PORTB^=(1<<PORTB1);
}

void count_check()
{
  if(counter>31)
  {
    PORTB^=(1<<PORTB2);
    counter=0;
  }
}
ISR(TIMER2_COMPA_vect)
{
counter++;
count_check();
}

void timer16_init()
{
TCCR1A&=~((1<<WGM11)|(1<<WGM10));TCCR1B|=(1<<WGM12);TCCR1B&=~(1<<WGM13);//compare_match_mode

TCCR1B&=~(1<<CS11);TCCR1B|=((1<<CS12)|(1<<CS10));//make 1024 prescaling

TIMSK1|=(1<<OCIE1A);//enable timer 1 interupt 

OCR1A=31249;
}
void timer8_init()
{
  TCCR2A&=~(1<<WGM20);TCCR2A|=(1<<WGM21);TCCR2B&=~(1<<WGM22);//select ocra

  OCR2A=255;

  TCCR2B|=((1<<CS22)|(1<<CS21)|(1<<CS20));//select 1024 prescaling

  TIMSK2|=(1<<OCIE2A);//enable 

}
void dataregister_setup()
{
DDRB|=(1<<DDB1);//timer 1 o/p
DDRB|=(1<<DDB2);//timer 2 o/p
}
int main()
{
  timer8_init();
  dataregister_setup();
  timer16_init();
  sei();  

  while(1)
  {

  }

}