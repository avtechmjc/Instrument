#define Press_Change_Message "Push CHANGE to continue."


void LCD_display_error_message(char *response);
void LCD_clear();
void LCD_write(int row, int col, char *LCD_string);
void LCD_initialize(void);
