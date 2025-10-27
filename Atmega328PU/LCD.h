/*
 * LCD.h
 *
 * Created: 2025-10-22 5:31:58 AM
 * Author : Eng.MostafaShawkySedhom
 * Device : ATmega328P
 */

#ifndef LCD_H_
#define LCD_H_
////////////////////////////////////////////////////////////////////////
#include "LCD_config.h"
#include "Data_Type.h"
#include "Delay.h"
///////////////////////////////////////////////////////////////////////
void LCD_init();
void LCD_write_cmd(u8_t cmd);
void LCD_write_char(char c);
void LCD_write_string(string_t str);
void LCD_set_cursor(u8_t x,u8_t y);
void LCD_Draw();
void LCD_send_nibble(u8_t nibble);
void LCD_clear();




#endif /* LCD_H_ */