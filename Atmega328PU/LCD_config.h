/*
 * LCD.h
 *
 * Created: 2025-10-22 5:31:58 AM
 * Author : Eng.MostafaShawkySedhom
 * Device : ATmega328P
 */

#ifndef LCD_CONFIG_H_
#define LCD_CONFIG_H_
////////////////////////////////////////////////////////////////////////
#include "GPIO.h"

// Define LCD control pins & ports
#define RS_port PORTB
#define RW_port PORTB
#define EN_port PORTB
#define D_port  PORTD

#define DDR_RS_port DDRB
#define DDR_RW_port DDRB
#define DDR_EN_port DDRB
#define DDR_D_port  DDRD

#define RS DDB0
#define RW DDB1
#define EN DDB2

#define D4 DDD0
#define D5 DDD1
#define D6 DDD2
#define D7 DDD3





#endif /* LCD_CONFIG_H_ */