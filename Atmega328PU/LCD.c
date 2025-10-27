///////////////////////////////////////////////////////////////
#include "LCD.h"
///////////////////////////////////////////////////////////////
void LCD_init()
{

	// Configure control pins as output
	// Configure control pins as output
	SET_BIT(DDR_RS_port, RS);  // RS pin as output
	SET_BIT(DDR_RW_port, RW);  // RW pin as output
	SET_BIT(DDR_EN_port, EN);  // EN pin as output
	
	SET_BIT(DDR_D_port, D4);   // D4 as output
	SET_BIT(DDR_D_port, D5);   // D5 as output
	SET_BIT(DDR_D_port, D6);   // D6 as output
	SET_BIT(DDR_D_port, D7);   // D7 as output


	delay_ms(15);          // Wait >15ms after VCC rises
	LCD_send_nibble(0x03); // Function set (8-bit)
	delay_ms(5);
	LCD_send_nibble(0x03);
	delay_ms(1);
	LCD_send_nibble(0x03);
	LCD_send_nibble(0x02); // Set 4-bit mode

	LCD_write_cmd(0x28);   // Function set: 4-bit, 2 lines, 5x8 dots
	LCD_write_cmd(0x0C);   // Display ON, Cursor OFF
	LCD_write_cmd(0x01);   // Clear display
	LCD_write_cmd(0x06);   // Entry mode: Increment cursor	
}
void LCD_write_cmd(u8_t cmd) 
{
    CLEAR_BIT(RS_port, RS); // Command
    CLEAR_BIT(RW_port, RW); // Write
    LCD_send_nibble(cmd >> 4);
    LCD_send_nibble(cmd & 0x0F);
    delay_ms(2);
}
void LCD_write_char(char c)
{
	SET_BIT(RS_port, RS); // Data
	CLEAR_BIT(RW_port, RW); // Write
	LCD_send_nibble(c >> 4);
	LCD_send_nibble(c & 0x0F);
	delay_ms(2);
}
void LCD_write_string(string_t str)
{
	while ((*str)!= '\0')
	{
		LCD_write_char(*str);
		str++;
	}
	
}
void LCD_set_cursor(u8_t x, u8_t y)
{
    if (y == 0)
        LCD_write_cmd(0x80 | x);        // First line
    else
        LCD_write_cmd(0x80 | (0x40 + x)); // Second line
}
void LCD_Draw()
{}
void LCD_send_nibble(u8_t nibble) 
{
    if (nibble & 0x01) SET_BIT(D_port, D4); else CLEAR_BIT(D_port, D4);
    if (nibble & 0x02) SET_BIT(D_port, D5); else CLEAR_BIT(D_port, D5);
    if (nibble & 0x04) SET_BIT(D_port, D6); else CLEAR_BIT(D_port, D6);
    if (nibble & 0x08) SET_BIT(D_port, D7); else CLEAR_BIT(D_port, D7);
    
    SET_BIT(EN_port, EN);
    delay_ms(1);
    CLEAR_BIT(EN_port, EN);
}
void LCD_clear()
{
	LCD_write_cmd(0x01); // Clear display command
	delay_ms(2);        // Wait for the command to complete
}






