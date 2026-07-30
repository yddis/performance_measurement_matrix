#!/bin/bash

if ! ./app.exe <"$1" >./temp.txt; then
	exit 1
else
	bash ./comparator.sh ./temp.txt "$2"
fi
