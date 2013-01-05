#include "vxi11.h"
void vxi11_open(char* address, char* device);
void vxi11_abort();
void vxi11_trigger();
void vxi11_clear();
void vxi11_write();
void vxi11_read();
void vxi11_lock();
void vxi11_unlock();
void vxi11_local();
void vxi11_readstatusbyte();
void vxi11_remote();
void vxi11_create_intr_chan();
void vxi11_destroy_intr_chan();
void vxi11_docmd();
void vxi11_close();

