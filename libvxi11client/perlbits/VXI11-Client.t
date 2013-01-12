# Before `make install' is performed this script should be runnable with
# `make test'. After `make install' it should work as `perl VXI11-Client.t'

#########################

# change 'tests => 1' to 'tests => last_test_to_print';

use strict;
use warnings;

use Test::More tests => 17;
BEGIN { use_ok('VXI11::Client') };

#########################

# Insert your test code below, the Test::More module is use()ed here so read
# its man page ( perldoc Test::More ) for help writing this test script.

is(&VXI11::Client::open("roi", 0), 1, "Open");
is(&VXI11::Client::lock(0), 1, "Lock");
is(&VXI11::Client::write("*IDN?", 6, 0, 0), 6, "Write");
ok(&VXI11::Client::readstatusbyte(0) >= 0 , "Read status byte");
is(&VXI11::Client::create_intr_chan(), 1, "Create intr channel");
is(&VXI11::Client::enable_srq(1), 1, "Enable interrupts");
is(&VXI11::Client::wait_for_interrupt, 1, "Wait for interrupt");
is(&VXI11::Client::enable_srq(0), 1, "Disable interrupts");
is(&VXI11::Client::destroy_intr_chan(), 1, "Destroy intr channel");
is(&VXI11::Client::abort(), 1, "Abort");
is(&VXI11::Client::clear(0), 1, "Clear");
is(&VXI11::Client::trigger(0), 1, "Trigger");
is(&VXI11::Client::local(0), 1, "Local");
is(&VXI11::Client::remote(0), 1, "Remote");
is(&VXI11::Client::unlock(), 1, "Unlock");
is(&VXI11::Client::close(), 1, "Close");
