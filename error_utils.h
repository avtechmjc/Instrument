#ifndef ERROR_UTILS_H_
#define ERROR_UTILS_H_

#include "globals.h"
#include <glib.h>

void get_error_text(gchar** response, int error_num);
void queue_error_from_parser(gchar** response, int error_num);
void queue_error_and_get_text(gchar** response, int error_num);
void Error_Remove_From_Queue(void);
int Error_check(ChannelStruct ChannelStateToTest[max_channels]);
void queue_and_broadcast_sensor_alarm(int error_num);
void queue_error_and_display_on_LCD(int error_num);
void queue_error_for_gpib_only(int error_num);

#endif
