/*
 * DATA_TYPE.h
 *
 * Created: 2025-10-22 5:59:02 AM
 * Author : Eng.MostafaShawkySedhom
 * Device : ATmega328P
 */

#ifndef DATA_TYPE_H_
#define DATA_TYPE_H_
///////////////////////////////////////////////////////////////////////////////////////////
// Macro to simplify register access
#define Address_Register(address)  (*(volatile unsigned char*)(address))
/*==============================*/
/*       BASIC DATA TYPES       */
/*==============================*/

typedef unsigned char		      u8_t;
typedef signed char		      	  s8_t;

typedef unsigned short int		 u16_t;
typedef signed short int		 s16_t;

typedef unsigned long int		 u32_t;
typedef signed long int			 s32_t;

typedef unsigned long long int	 u64_t;
typedef signed long long int	 s64_t;

typedef float                    f32_t;
typedef double                   f64_t;

#define string_t     char*
#define word_t       char*

/*==============================*/
/*        BOOLEAN TYPE          */
/*==============================*/
typedef enum
{
    FALSE = 0,
    TRUE  = 1
} boolean_t;
#define bool      boolean_t
#define true       TRUE
#define false      FALSE
/*==============================*/
/*        GENERAL MACROS        */
/*==============================*/
#ifndef NULL
#define NULL ((void*)0)
#endif

#define HIGH 1
#define LOW  0

#define SET_BIT(REG,BIT)     ((REG) |= (1 << (BIT)))
#define CLEAR_BIT(REG,BIT)   ((REG) &= ~(1 << (BIT)))
#define TOGGLE_BIT(REG,BIT)  ((REG) ^= (1 << (BIT)))
#define READ_BIT(REG,BIT)    (((REG) >> (BIT)) & 0x01)

/*==============================*/
/*     TYPE RANGE CONSTANTS     */
/*==============================*/
#define U8_MAX   255
#define S8_MAX   127
#define S8_MIN  -128

#define U16_MAX  65535
#define S16_MAX  32767
#define S16_MIN -32768

#define U32_MAX  4294967295UL
#define S32_MAX  2147483647L
#define S32_MIN -2147483648L


#define loop()   while(1)  


#endif /* DATA_TYPE_H_ */
