#!/bin/bash

rm -f ./*.gcno ./*.gcda ./*.gcov

for c_file in ./*.c; do
	gcc -std=c99 -Wall -Werror --coverage -c "$c_file"
done

gcc --coverage ./*.o -o check.exe
find ./data -type f -regex ".*in\.txt" -exec sh -c './check.exe < "$1"' _ {} \;
gcov ./*.c
