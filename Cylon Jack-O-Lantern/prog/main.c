//
// Processor 16F876A
//

#define _XTAL_FREQ 12000000.0

#include <htc.h>

// high speed crystal
// do not protect memory
// brown-out reset disabled
// power-up timer enabled
// watchdog timer disabled
// low voltage programming disabled

__CONFIG(HS & UNPROTECT & BORDIS & PWRTEN & WDTDIS & LVPDIS);

#include "global.h"

void led(int led0, int led1, int led2, int led3, int led4, int led5, int led6, int led7, int led8, int led9, int led10, int led11, int led12, int led13, int led14, int led15)
{
	leds[0] = led0;
	leds[1] = led1;
	leds[2] = led2;
	leds[3] = led3;
	leds[4] = led4;
	leds[5] = led5;
	leds[6] = led6;
	leds[7] = led7;
	leds[8] = led8;
	leds[9] = led9;
	leds[10] = led10;
	leds[11] = led11;
	leds[12] = led12;
	leds[13] = led13;
	leds[14] = led14;
	leds[15] = led15;
}

void small_delay(void)
{
	int i;
	for(i = 0; i<2; ++i)
	{
   		__delay_ms(50);
	}
}

void middle_delay(void)
{
	int i;
	for(i = 0; i<10; ++i)
	{
   		__delay_ms(50);
	}
}

void power_up_mode(void)
{
	led(0,0,0,0, 0,0,0,1, 1,0,0,0, 0,0,0,0);
	middle_delay();
	led(0,0,0,0, 0,0,1,2, 2,1,0,0, 0,0,0,0);
	middle_delay();
	led(0,0,0,0, 0,1,2,2, 2,2,1,0, 0,0,0,0);
	middle_delay();
	led(0,0,0,0, 1,2,2,2, 2,2,2,1, 0,0,0,0);
	middle_delay();
	led(0,0,0,1, 2,2,2,2, 2,2,2,2, 1,0,0,0);
	middle_delay();
	led(0,0,1,2, 2,2,2,2, 2,2,2,2, 2,1,0,0);
	middle_delay();
	led(0,1,2,2, 2,2,2,2, 2,2,2,2, 2,2,1,0);
	middle_delay();
	led(1,2,2,2, 2,2,2,2, 2,2,2,2, 2,2,2,1);
	middle_delay();
	led(2,2,2,2, 2,2,2,2, 2,2,2,2, 2,2,2,2);
	middle_delay();
	led(3,3,3,3, 3,3,3,3, 3,3,3,3, 3,3,3,3);
	middle_delay();
}

void scan_mode(void)
{
	int i;
	for(i = 0; i < 10; ++i)
	{
		led(3,2,1,0,0,0,0,0,0,0,0,0,0,0,0,0); 
		small_delay();
		led(2,3,2,1,0,0,0,0,0,0,0,0,0,0,0,0); 
		small_delay();
		led(1,2,3,2,1,0,0,0,0,0,0,0,0,0,0,0); 
		small_delay();
		led(0,1,2,3,2,1,0,0,0,0,0,0,0,0,0,0); 
		small_delay();
		led(0,0,1,2,3,2,1,0,0,0,0,0,0,0,0,0); 
		small_delay();
		led(0,0,0,1,2,3,2,1,0,0,0,0,0,0,0,0); 
		small_delay();
		led(0,0,0,0,1,2,3,2,1,0,0,0,0,0,0,0); 
		small_delay();
		led(0,0,0,0,0,1,2,3,2,1,0,0,0,0,0,0); 
		small_delay();
		led(0,0,0,0,0,0,1,2,3,2,1,0,0,0,0,0); 
		small_delay();
		led(0,0,0,0,0,0,0,1,2,3,2,1,0,0,0,0); 
		small_delay();
		led(0,0,0,0,0,0,0,0,1,2,3,2,1,0,0,0); 
		small_delay();
		led(0,0,0,0,0,0,0,0,0,1,2,3,2,1,0,0); 
		small_delay();
		led(0,0,0,0,0,0,0,0,0,0,1,2,3,2,1,0); 
		small_delay();
		led(0,0,0,0,0,0,0,0,0,0,0,1,2,3,2,1); 
		small_delay();
		led(0,0,0,0,0,0,0,0,0,0,0,0,1,2,3,2); 
		small_delay();
		led(0,0,0,0,0,0,0,0,0,0,0,0,0,1,2,3); 
		small_delay();
		led(0,0,0,0,0,0,0,0,0,0,0,0,0,1,2,3); 
		small_delay();
		led(0,0,0,0,0,0,0,0,0,0,0,0,1,2,3,2); 
		small_delay();
		led(0,0,0,0,0,0,0,0,0,0,0,1,2,3,2,1); 
		small_delay();
		led(0,0,0,0,0,0,0,0,0,0,1,2,3,2,1,0); 
		small_delay();
		led(0,0,0,0,0,0,0,0,0,1,2,3,2,1,0,0); 
		small_delay();
		led(0,0,0,0,0,0,0,0,1,2,3,2,1,0,0,0); 
		small_delay();
		led(0,0,0,0,0,0,0,1,2,3,2,1,0,0,0,0); 
		small_delay();
		led(0,0,0,0,0,0,1,2,3,2,1,0,0,0,0,0); 
		small_delay();
		led(0,0,0,0,0,1,2,3,2,1,0,0,0,0,0,0); 
		small_delay();
		led(0,0,0,0,1,2,3,2,1,0,0,0,0,0,0,0); 
		small_delay();
		led(0,0,0,1,2,3,2,1,0,0,0,0,0,0,0,0); 
		small_delay();
		led(0,0,1,2,3,2,1,0,0,0,0,0,0,0,0,0); 
		small_delay();
		led(0,1,2,3,2,1,0,0,0,0,0,0,0,0,0,0); 
		small_delay();
		led(1,2,3,2,1,0,0,0,0,0,0,0,0,0,0,0); 
		small_delay();
		led(2,3,2,1,0,0,0,0,0,0,0,0,0,0,0,0); 
		small_delay();
		led(3,2,1,0,0,0,0,0,0,0,0,0,0,0,0,0); 
		small_delay();
	}
}

void standby_mode(void)
{
	int i;
	for(i = 0; i < 5; ++i)
	{
		led(1,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0); 
		small_delay();
		led(0,1,0,0,0,0,0,0,0,0,0,0,0,0,0,0); 
		small_delay();
		led(0,0,1,0,0,0,0,0,0,0,0,0,0,0,0,0); 
		small_delay();
		led(0,0,0,1,0,0,0,0,0,0,0,0,0,0,0,0); 
		small_delay();
		led(0,0,0,0,1,0,0,0,0,0,0,0,0,0,0,0); 
		small_delay();
		led(0,0,0,0,0,1,0,0,0,0,0,0,0,0,0,0); 
		small_delay();
		led(0,0,0,0,0,0,1,0,0,0,0,0,0,0,0,0); 
		small_delay();
		led(0,0,0,0,0,0,0,1,0,0,0,0,0,0,0,0); 
		small_delay();
		led(0,0,0,0,0,0,0,0,1,0,0,0,0,0,0,0); 
		small_delay();
		led(0,0,0,0,0,0,0,0,0,1,0,0,0,0,0,0); 
		small_delay();
		led(0,0,0,0,0,0,0,0,0,0,1,0,0,0,0,0); 
		small_delay();
		led(0,0,0,0,0,0,0,0,0,0,0,1,0,0,0,0); 
		small_delay();
		led(0,0,0,0,0,0,0,0,0,0,0,0,1,0,0,0); 
		small_delay();
		led(0,0,0,0,0,0,0,0,0,0,0,0,0,1,0,0); 
		small_delay();
		led(0,0,0,0,0,0,0,0,0,0,0,0,0,0,1,0); 
		small_delay();
		led(0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1); 
		small_delay();
		led(0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1); 
		small_delay();
		led(0,0,0,0,0,0,0,0,0,0,0,0,0,0,1,0); 
		small_delay();
		led(0,0,0,0,0,0,0,0,0,0,0,0,0,1,0,0); 
		small_delay();
		led(0,0,0,0,0,0,0,0,0,0,0,0,1,0,0,0); 
		small_delay();
		led(0,0,0,0,0,0,0,0,0,0,0,1,0,0,0,0); 
		small_delay();
		led(0,0,0,0,0,0,0,0,0,0,1,0,0,0,0,0); 
		small_delay();
		led(0,0,0,0,0,0,0,0,0,1,0,0,0,0,0,0); 
		small_delay();
		led(0,0,0,0,0,0,0,0,1,0,0,0,0,0,0,0); 
		small_delay();
		led(0,0,0,0,0,0,0,1,0,0,0,0,0,0,0,0); 
		small_delay();
		led(0,0,0,0,0,0,1,0,0,0,0,0,0,0,0,0); 
		small_delay();
		led(0,0,0,0,0,1,0,0,0,0,0,0,0,0,0,0); 
		small_delay();
		led(0,0,0,0,1,0,0,0,0,0,0,0,0,0,0,0); 
		small_delay();
		led(0,0,0,1,0,0,0,0,0,0,0,0,0,0,0,0); 
		small_delay();
		led(0,0,1,0,0,0,0,0,0,0,0,0,0,0,0,0); 
		small_delay();
		led(0,1,0,0,0,0,0,0,0,0,0,0,0,0,0,0); 
		small_delay();
		led(1,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0); 
		small_delay();
	}
}

void pause_mode(void)
{
	int i;

	led(0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0); 

	for(i = 0; i < 20; ++i)
	{
		small_delay();
	}
}

void main(void)
{
	TRISB = 0x0;			// all output 	
	TRISC = 0x0;			// all output
	
	OPTION = OPTION_CONFIG; 

	TMR0 = TMR0_LOAD;  

	T0IF = 0;       // Reset TMR0 interrupt flag
	T0IE = 1;       // Enable TMR0 interrupt
	GIE  = 1;       // Enable Global interrupt
	
	// main loop	
	for(;;)
	{
		power_up_mode();
		standby_mode();
		scan_mode();
		pause_mode();
	}
}