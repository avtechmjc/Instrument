#include "globals.h"

GlobalStruct globals = {
	.ChannelState = {0.0},
	.Flash = {	.flash_start = (char) 99,
			.aux_error_message="FIXME",
			.channels = (short) 1, 
			.enable_avrq_extra_ampls = (char) 12, 
			.ChanKey_frequency = (char) 0  },
	.error_queue = {0},
	.number_of_errors = 0
};
