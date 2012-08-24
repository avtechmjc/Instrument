#ifndef FLASH_H_
#define FLASH_H_

#include "globals.h"
#include <glib.h>

void initFlash(FlashStruct *mem, gboolean reset_to_defaults, int starting_location);
int readUserBlock(FlashStruct *mem);
void writeUserBlock(FlashStruct *mem, int addr, int numbytes);
void fixFlash(FlashStruct *mem);

#endif

