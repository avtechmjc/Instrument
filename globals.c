#include "globals.h"

GlobalStruct globals = {
	.ChannelState = {0.0},
	.Flash = { .aux_error_message="FIXME", 
			   .channels = (int)1, 
			   .enable_avrq_extra_ampls = (char)0, 
			   .ChanKey_frequency = (char)0  },
	.error_queue = {0},
	.number_of_errors = 0
};
