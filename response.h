#include <gio/gio.h>
#include <glibconfig.h>
#include <glib.h>
#include "signalobject.h"


typedef struct _streamStruct {
	GPollableInputStream* in;
	GPollableOutputStream* out;
} streamStruct;

void responseCb(gpointer instance, GObject *arg1, gpointer user_data);

gboolean cbClientInput(gpointer data, gpointer additional);
gboolean cbClientOutput(gpointer data, gpointer additional);
void initSignals(guint *signal);
void responseCb(gpointer instance, GObject *arg1, gpointer user_data);
