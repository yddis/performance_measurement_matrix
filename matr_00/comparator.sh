#!/bin/bash

head -n -1 "$1" | grep -wo '[[:digit:]]\+\.[[:digit:]]\+' >temp_out.txt
grep -wo '[[:digit:]]\+\.[[:digit:]]\+' "$2" >temp_expect.txt

if diff -q temp_out.txt temp_expect.txt; then
	exit 0
else
	exit 1
fi
