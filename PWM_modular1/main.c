/*
 * PWM_modular1.c
 *
 * Created: 07-04-2026 21:41:28
 * Author : nikhi
 */ 
#define F_CPU 16000000UL
#include <avr/io.h>
#include "pwm.h"


int main(void)
{
	PWM0_Init();//initializing PWM
	PWM0_Duty(40);// Calling function with duty cycle 40
    /* Replace with your application code */
    while (1) 
    {
    }
}

