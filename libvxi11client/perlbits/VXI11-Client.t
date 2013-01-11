# Before `make install' is performed this script should be runnable with
# `make test'. After `make install' it should work as `perl VXI11-Client.t'

#########################

# change 'tests => 1' to 'tests => last_test_to_print';

use strict;
use warnings;

use Test::More tests => 12;
BEGIN { use_ok('VXI11::Client') };

#########################

# Insert your test code below, the Test::More module is use()ed here so read
# its man page ( perldoc Test::More ) for help writing this test script.

is(&VXI11::Client::vopen("roi", 0), 1);
is(&VXI11::Client::vlock(0), 1);
is(&VXI11::Client::vwrite("*IDN?", 6, 0, 0), 6);
ok(&VXI11::Client::vreadstatusbyte(0) >= 0 , "Read status byte");
# is(&VXI11::Client::vcreate_intr_chan(), 1);
# is(&VXI11::Client::vdestroy_intr_chan(), 1);
is(&VXI11::Client::vabort(), 1);
is(&VXI11::Client::vclear(0), 1);
is(&VXI11::Client::vtrigger(0), 1);
is(&VXI11::Client::vlocal(0), 1);
is(&VXI11::Client::vremote(0), 1);
is(&VXI11::Client::vunlock(), 1);
is(&VXI11::Client::vclose(), 1);
