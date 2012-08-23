#ifndef STRING_UTILS_H_
#define STRING_UTILS_H_

#include <glib.h>

void Float_To_Text(int decimal_digits,float number_in, gchar** text_out);
gboolean String_is_it_numeric(char *parameter);

#endif
