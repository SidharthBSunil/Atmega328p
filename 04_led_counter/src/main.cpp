#include<avr/io.h>
  #include<util/delay.h>
  void setup(void)
  {
    PORTB|=(1<<PORT4);//turn on internal pull up
    DDRB&=~(1<<DDB4);//input as switch
  
  }
  void led(void)
  {
    DDRD|=(0x0F<<0);//output mode  set for four leds
  }
  void led_control(int leds)
  {
  uint8_t mask=0x0F;
  PORTD&=~mask;
  PORTD|=(leds&mask);
  }
  int main(void)
  {
    
    int8_t count=0,prev=1;
    setup();
    led();
    while(1)
    {
      uint8_t current=(PINB&(1<<PINB4))!=0;
      if(prev==1&&current==0)
      {
      if(count==15)
      {
        count=0;

      }
      else
      {
        count++;
      }
      led_control(count);
      

    }
    prev=current;
    }
  }