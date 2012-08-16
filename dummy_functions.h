#ifndef DUMMY_FUNCTIONS_H_
#define DUMMY_FUNCTIONS_H_

#include "globals.h"

void Menu_Refresh();
void Menu_Update_Display();
void GPIB_Set_Command_Error();
void GPIB_Set_Query_Error();
void GPIB_Set_Device_Dependent_Error();
void GPIB_Set_Execution_Error();
void Main_update_shift_registers();
void Error_check(void*);
int readUserBlock(FlashStruct mem);
void writeUserBlock(FlashStruct mem, int addr, int numbytes);
#endif
