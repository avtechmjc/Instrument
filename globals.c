#include "globals.h"
#include <time.h>


GlobalStruct globals = {
	.Flags.do_check_settings = 1,
	.DefaultFlags.do_check_settings = 1,

	.Registers.last_rise_time_relay_setting = 99,

	.Registers.last_relay_driver_settings[0] = -1,
        .Registers.last_relay_driver_settings[1] = -1,
        .Registers.last_relay_driver_settings[2] = -1

};


long sec_timer (void)
{
	return (long)time(NULL);
}
