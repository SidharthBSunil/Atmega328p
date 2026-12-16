#include<avr/io.h>
void timer_init()
{
TCCR0A&=~((1<<WGM01)|(1<<WGM00));
TCCR0B&=~(1<<WGM02);// NORMAL MODE
TCCR0B|=((1<<CS02)|(1<<CS00));
TCCR0B&=~(1<<CS01);//SELECT PRESCALING 1024

}
void delay_s(uint32_t seconds)
{
    
    

    for (uint32_t i = 0; i < 61 * seconds; i++) 
    {
        while (!(TIFR0 & (1 << TOV0)));
       
        TIFR0 |= (1 << TOV0);       // clear flag
    }
}

void led_init()
{
    DDRD|=(1<<DDD2);//red
    PORTD&=~(1<<PORTD2);

    DDRD|=(1<<DDD3);//orange
    PORTD&=~(1<<PORTD3);

    DDRD|=(1<<DDD4);//green
    PORTD&=~(1<<PORTD4);

}
void led_off()
{

    PORTD&=~(1<<PORTD2);
    PORTD&=~(1<<PORTD3);
    PORTD&=~(1<<PORTD4);

}
int main()
{
    timer_init();
    led_init();
    while(1)
    {
        PORTD|=(1<<PORTD4); //green
        delay_s(10);
        led_off();

        PORTD|=(1<<PORTD3); //orange
        delay_s(3);
        led_off();

        PORTD|=(1<<PORTD2); //red
        delay_s(10);
        led_off();
        
        
    }

}