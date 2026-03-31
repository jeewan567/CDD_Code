#!/bin/bash

make clean
make
if make is successful
then
	dmesg
#	lsmod
#	insmod ./modules/name.ko
#	dmesg
#	lsmod
#	cat /proc/devices
	
fi

#	rmmod name
#	dmesg
	#lsmod
	#cat /proc/devices
