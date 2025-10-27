/*
 * Interrput.h
 *
 * Created: 2025-10-22 5:31:58 AM
 * Author : Eng.MostafaShawkySedhom
 * Device : ATmega328P
 */

#ifndef INTERRPUT_H_
#define INTERRPUT_H_

//Interrupts
#define MCUCR Address_Register(0x55)
#define EICRA Address_Register(0x69)
#define EIMSK Address_Register(0x3D)
#define EIFR  Address_Register(0x3C)



#define ISC00  0
#define ISC01  1
#define ISC10  2
#define ISC11  3

#define INT0   0
#define INT1   1

#define INTF0   0
#define INTF1   1


#endif /* INTERRPUT_H_ */