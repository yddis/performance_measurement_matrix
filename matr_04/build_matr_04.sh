#!/bin/bash

gcc -std=c99 -O2 -Wall -Werror -Wpedantic -Wextra -Wvla -Wfloat-equal -Wfloat-conversion -c main.c -o main.o
gcc -std=c99 -O2 -Wall -Werror -Wpedantic -Wextra -Wvla -Wfloat-equal -Wfloat-conversion -c input_m.c -o input_m.o
gcc -std=c99 -O2 -Wall -Werror -Wpedantic -Wextra -Wvla -Wfloat-equal -Wfloat-conversion -c sort_with_no_cache.c -o sort_with_no_cache.o
gcc -std=c99 -O2 -Wall -Werror -Wpedantic -Wextra -Wvla -Wfloat-equal -Wfloat-conversion -c sort_with_cache.c -o sort_with_cache.o
gcc -std=c99 -O2 -Wall -Werror -Wpedantic -Wextra -Wvla -Wfloat-equal -Wfloat-conversion -c output_mat.c -o output_mat.o

gcc main.o input_m.o sort_with_no_cache.o sort_with_cache.o output_mat.o -o app.exe -lm
