#ifndef DUMMY_FUNCTIONS_H_
#define DUMMY_FUNCTIONS_H_

void Menu_Refresh();
void Menu_Update_Display();
void GPIB_Set_Command_Error();
void GPIB_Set_Query_Error();
void GPIB_Set_Device_Dependent_Error();
void GPIB_Set_Execution_Error();
void break_up_string(char* response, int n, char* r1, char* r2, char* r3);
void Main_update_shift_registers();
void IO_output_to_comm_bus(char* w, int n);
void Error_check(void*);
int query_int(char* resp, int n);

#endif
