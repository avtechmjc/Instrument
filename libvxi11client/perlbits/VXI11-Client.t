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

&VXI11::Client::startinterruptserver();

my $instr = &VXI11::Client::open("roi", 0);

is($instr->lock(0), 1, "Lock");
ok($instr->write("*IDN?", -1, 0, 0) > 0, "Write");

my ($bytes, $buff) = $instr->read(256, 0, 0, 0);
ok($bytes > 0, "Read");

ok($instr->readstatusbyte(0) >= 0 , "Read status byte");
is($instr->create_intr_chan(), 1, "Create intr channel");
is($instr->enable_srq(1, "myhandle"), 1, "Enable interrupts");
is(&VXI11::Client::wait_for_interrupt, "myhandle", "Wait for interrupt");
is($instr->enable_srq(0, ""), 1, "Disable interrupts");
is($instr->destroy_intr_chan(), 1, "Destroy intr channel");
is($instr->abort(), 1, "Abort");
is($instr->clear(0), 1, "Clear");
is($instr->trigger(0), 1, "Trigger");
is($instr->local(0), 1, "Local");
is($instr->remote(0), 1, "Remote");
is($instr->unlock(), 1, "Unlock");

is($instr->close(), 1, "Close");

&VXI11::Client::stopinterruptserver();
