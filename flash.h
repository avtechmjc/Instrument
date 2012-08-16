#ifndef FLASH_H_
#define FLASH_H_

#include "globals.h"

void initFlash(FlashStruct *mem);
int readUserBlock(FlashStruct *mem);
void writeUserBlock(FlashStruct *mem, int addr, int numbytes);

#endif

