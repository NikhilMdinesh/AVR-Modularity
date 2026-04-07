/*
 * pwm.c
 *
 * Created: 07-04-2026 21:42:13
 *  Author: nikhi
 */ 
#define F_CPU 16000000UL
#include <avr/io.h>
void PWM0_Init(void)
{
	 DDRD|=(1<<PD6);//o/p
	 TCCR0A|=(1<<WGM01)| (1<<WGM00);//fast pwm
	 TCCR0A|=(1<<COM0A1)|(1<<COM0A0);//invrting
	 TCCR0B|=(1<<CS01)|(1<<CS00);//prescalar
	 TCCR0B&=~(1<<CS02);
	 OCR0A=0;//dutycycle
}
void PWM0_Duty(uint8_t duty_percentage)
{
	if(duty_percentage>100)
	{
		duty_percentage=100;
	}
	OCR0A=(uint8_t)((duty_percentage*256)/100);
}
