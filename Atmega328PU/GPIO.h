/*
 * GPIO.h
 *
 * Created: 2025-10-22 5:31:58 AM
 * Author : Eng.MostafaShawkySedhom
 * Device : ATmega328P
 */

#ifndef GPIO_H_
#define GPIO_H_
///////////////////////////////////////////////////////////////////////////////////////////////////
#include "Data_Type.h"
/*==============================*/
/*      DATA DIRECTION REGS     */
/*==============================*/
#define DDRB    Address_Register(0x24)
#define DDRC    Address_Register(0x27)
#define DDRD    Address_Register(0x2A)

/*==============================*/
/*          PORT REGS           */
/*==============================*/
#define PORTB   Address_Register(0x25)
#define PORTC   Address_Register(0x28)
#define PORTD   Address_Register(0x2B)

/*==============================*/
/*           PIN REGS           */
/*==============================*/
#define PINB    Address_Register(0x23)
#define PINC    Address_Register(0x26)
#define PIND    Address_Register(0x29)

/*==============================*/
/*         BIT NAMES            */
/*==============================*/

/* PORT B */
#define DDB0 0
#define DDB1 1
#define DDB2 2
#define DDB3 3
#define DDB4 4
#define DDB5 5
#define DDB6 6
#define DDB7 7

/* PORT C */
#define DDC0 0
#define DDC1 1
#define DDC2 2
#define DDC3 3
#define DDC4 4
#define DDC5 5
#define DDC6 6

/* PORT D */
#define DDD0 0
#define DDD1 1
#define DDD2 2
#define DDD3 3
#define DDD4 4
#define DDD5 5
#define DDD6 6
#define DDD7 7

///////////////////////////////////////////////////////////////////////////////////////////////////




#endif /* GPIO_H_ */
