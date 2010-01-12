// globals

#ifndef GLOBAL_H
#define GLOBAL_H

#define bitset(var,bitno) ((var) |= (1 << (bitno)))
#define bitclr(var,bitno) ((var) &= ~(1 << (bitno)))
#define bittst(var,bitno) (var & (1 << (bitno)))

#define LOWBYTE(v)   ((unsigned char) (v))
#define HIGHBYTE(v)  ((unsigned char) (((unsigned int) (v)) >> 8))

#define PIN_POWER   0
#define PIN_LED     1

#define TRISIO_CONFIG 0b11111100

#define BUTTON_PRESSED GPIO2 == 1
#define POWER_ON  GPIO0 = 1
#define POWER_OFF GPIO0 = 0
  

// FSM states
#define SLEEPING  0  
#define DEACTIVATE    1
#define ACTIVATE    2
#define DIMMING   3
#define HOLD  4

// LED PWM VALUES
#define PWM_100 0xFF
#define PWM_0   0

#define PWM_MAX 0xF0
#define PWM_MIN 0x10

#define TIME_DIMMER_MODE 0xA0
#define TIME_DIMMER_STEP 0x0F

volatile short pwm_on;
volatile short pwm_off;
volatile short t_press;
volatile short t_dimm;

#endif