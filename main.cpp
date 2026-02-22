/*
 * GccApplication4.cpp
 *
 * Created: 22-02-2026 11:59:46
 * Author : Prachisingh Chandel
 */ 

#include <avr/io.h>
#include <avr/delay.h>
#include "uarts.h"
#include "GPIO.h"

#define CapSen PB5
#define buzzer PB4
#define LED  PC0


int main(void)
{
	pinMode(CapSen,&DDRB,INPUT);
	pinMode(buzzer,&DDRB,OUTPUT);
	pinMode(LED,&DDRC,OUTPUT);
    /* Replace with your application code */
    while (1) 
    {
		if(digitalRead(CapSen,&PINB))
		digitalWrite(buzzer,&PORTB,HIGH);
		digitalWrite(LED,&PORTC,HIGH);
		else
		digitalWrite(buzzer,&PORTB,LOW);
		digitalWrite(LED,&PORTC,LOW);
    }
}



