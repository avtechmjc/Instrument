# Before `make install' is performed this script should be runnable with
# `make test'. After `make install' it should work as `perl VXI11-Client.t'

#########################

# change 'tests => 1' to 'tests => last_test_to_print';

use strict;
use warnings;

use Test::More tests => 5;
BEGIN { use_ok('VXI11::Client') };

#########################

# Insert your test code below, the Test::More module is use()ed here so read
# its man page ( perldoc Test::More ) for help writing this test script.

is(&VXI11::Client::vxi11_open("roi", 0), 1);
is(&VXI11::Client::vxi11_lock(0), 1);
is(&VXI11::Client::vxi11_unlock(), 1);
is(&VXI11::Client::vxi11_close(), 1);
