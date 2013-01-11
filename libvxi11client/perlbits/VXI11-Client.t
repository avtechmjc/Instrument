# Before `make install' is performed this script should be runnable with
# `make test'. After `make install' it should work as `perl VXI11-Client.t'

#########################

# change 'tests => 1' to 'tests => last_test_to_print';

use strict;
use warnings;

use Test::More tests => 16;
BEGIN { use_ok('VXI11::Client') };

#########################

# Insert your test code below, the Test::More module is use()ed here so read
# its man page ( perldoc Test::More ) for help writing this test script.

is(&VXI11::Client::vopen("roi", 0), 1, "Open");
is(&VXI11::Client::vlock(0), 1, "Lock");
is(&VXI11::Client::vwrite("*IDN?", 6, 0, 0), 6, "Write");
ok(&VXI11::Client::vreadstatusbyte(0) >= 0 , "Read status byte");
is(&VXI11::Client::vcreate_intr_chan(), 1, "Create intr channel");
is(&VXI11::Client::venable_srq(1), 1, "Enable interrupts");
is(&VXI11::Client::venable_srq(0), 1, "Disable interrupts");
is(&VXI11::Client::vdestroy_intr_chan(), 1, "Destroy intr channel");
is(&VXI11::Client::vabort(), 1, "Abort");
is(&VXI11::Client::vclear(0), 1, "Clear");
is(&VXI11::Client::vtrigger(0), 1, "Trigger");
is(&VXI11::Client::vlocal(0), 1, "Local");
is(&VXI11::Client::vremote(0), 1, "Remote");
is(&VXI11::Client::vunlock(), 1, "Unlock");
is(&VXI11::Client::vclose(), 1, "Close");
