#include "dummy_functions.h"
#include "globals.h"

void Menu_Refresh() {}
void Menu_Update_Display() {}
int Menu_Clear_Buttons(void) {}

int IO_Setup_RS232() {}

void GPIB_Set_Command_Error() {}
void GPIB_Set_Query_Error() {}
void GPIB_Set_Device_Dependent_Error() {}
void GPIB_Set_Execution_Error() {}
unsigned int GPIB_get_ESR () {}
unsigned int GPIB_get_SRE () {}
unsigned int GPIB_get_ESE () {}
unsigned int GPIB_get_STB () {}
void GPIB_set_ESR (unsigned int byte,int operation) {}
void GPIB_set_SRE (unsigned int byte,int operation) {}
void GPIB_set_ESE (unsigned int byte,int operation) {}
void GPIB_clear_events () {}
void GPIB_change_address(int new_address) {}

void Main_update_shift_registers() { }

int Set_Sav(int setting_num) {}
int Set_Rcl(int setting_num) {}
