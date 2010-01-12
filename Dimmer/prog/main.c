//
// Processor 12F629
//

#define _XTAL_FREQ 14318180.0

#include <htc.h>

// do not protect memory
// brown-out reset disabled
// MCLR pin function disabled
// power-up timer enabled
// watchdog timer disabled
__CONFIG(UNPROTECT & BORDIS & MCLRDIS & PWRTEN & WDTDIS);

#include "global.h"

char state = SLEEPING;
unsigned int dimmstep = 1;
unsigned int duty = 0;

void init(void)
{
  GPIO = 0;

  
  WPU = 0xFF;         // enable individual weak pull-ups
  OPTION = ~GPPU;     // global enable weak pull-ups
  
	// port directions: 1=input, 0=output
	// PORT 1:0 - Output
	// PORT 2   - Input
	TRISIO = TRISIO_CONFIG;		
	
}

void delay_sec(char i)
{
  while(i)
  {
    char j = 20;
    while(j)
    {
    	__delay_ms(50);
    	__delay_ms(50);
      --j;    	
    }
    
	  --i;
	};
  
}

void pwm(short duty)
{
  if (duty < PWM_MIN) 
  {
    pwm_on = 0;
    pwm_off = 0xFF;
  }
  else if (duty > PWM_MAX) 
  {
    pwm_on = 0xFF;
    pwm_off = 0;
  }    
  else
  {
    pwm_on = duty;
    pwm_off = 0xff - duty;
  }  
}  

void activate(void)
{
  if (BUTTON_PRESSED)
  {
    if (t_press < TIME_DIMMER_MODE)
    {
      // do nothing, wait
    }
    else
    {
      pwm(PWM_MIN);
      t_dimm = 0;
      state = DIMMING;
    }
  }
  else
  {
    pwm(PWM_100);
    state = HOLD;
  }    
}

void deactivate(void)
{
  if (BUTTON_PRESSED)
  {
  }
  else
  {
    pwm(PWM_0);
    POWER_OFF;
    state = SLEEPING;
  }    
}

void wakeup(void)
{
  pwm(PWM_0);
  POWER_ON;
  
  state = ACTIVATE;
}      

void sleeping(void)
{
  SLEEP();
  // do nothing - just sleep
}

void dimming(void)
{
  if (BUTTON_PRESSED)
  {
    if (t_dimm < TIME_DIMMER_STEP)
    {
      // do nothing - wait
    }
    else
    {
      duty += dimmstep;
      if (duty == 0)
      {
        dimmstep = 1;
      }
      else if (duty == 0xFF)
      {
        dimmstep = -1;
      }
          
      t_dimm = 0;
      pwm(duty);
    }    
  }
  else
  {
    state = HOLD;
  }    
}

void hold(void)
{
  if (BUTTON_PRESSED)
  {
    state = DEACTIVATE;
  }  
  else
  {
    // do nothing
  }  
}
      
void main(void)
{
	init();

  for(;;)
  {
    switch(state)
    {
      case SLEEPING: 
      {
        sleeping(); 
        break;
      }
      case ACTIVATE:   
      {
        activate();   
        break;
      }
      case DIMMING:   
      {
        dimming();    
        break;
      }
      case HOLD: 
      {
        hold();  
        break;
      }
      case DEACTIVATE:  
      {
        deactivate();   
        break;
      }
    }  
  }
}