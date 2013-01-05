#include "vxi11.h"
#include <stdio.h>

int main() {
	printf("VXI-11 test client\n");
	CLIENT* clnt;
	vxi11_open("192.168.2.250");
	vxi11_write();
	vxi11_read();
	vxi11_trigger();
	vxi11_clear();
	vxi11_abort();
	vxi11_lock();
	vxi11_unlock();
	vxi11_remote();
	vxi11_local();
	vxi11_readstatusbyte();
	vxi11_create_intr_chan();
	vxi11_destroy_intr_chan();
	vxi11_docmd();
	vxi11_close();
}
