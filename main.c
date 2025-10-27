//==============================================================================
//author : Eng.Mustafa Sedhom
//project: LCD Driver counter example with Atmega328PU
//Date   : 22/10/2025
//MCU    : Atmega328PU
//==============================================================================
#define MCU_Clock   16000000UL
//////////////////////////////////////////////////////
#include "Atmega328PU\Data_Type.h"
#include "Atmega328PU\GPIO.h"
#include "Atmega328PU\Interrupt.h"
#include "Atmega328PU\UART.h"
#include "Atmega328PU\Delay.h"
#include "Atmega328PU\LCD.h"
//***************************************************
#include "Helper_MCU\Data_Structure.h"
//////////////////////////////////////////////////////
#include <stdlib.h>
//////////////////////////////////////////////////////
#define LED_TOG  TOGGLE_BIT(PORTD, DDD6)
//////////////////////////////////////////////////////
int main()
{
  //^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^//
  // setup code
  //++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
    SET_BIT(DDRD, DDD6);  // Configure PD6 as output (for testing LED)
    LCD_init();            // Initialize LCD
    LCD_set_cursor(0, 0);
    LCD_write_string(" Project By:");
    LCD_set_cursor(0, 1);
    LCD_write_string("Mustafa Sedhom");
    delay_ms(8000); // Wait for 8 seconds
  //^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^//
    loop()
    {
      LCD_clear();
      // loop code
      //++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
        for (u8_t i = 0; i < 500; i++)
        {
          LCD_clear();
          LCD_set_cursor(0, 1);
          LCD_write_string(" Count: ");
          char buffer[5];
          itoa(i, buffer, 10); // Convert integer to string
          LCD_write_string(buffer);
          delay_ms(99000);
          LED_TOG;
        }
        
    }
  //^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^//
    return 0;
}