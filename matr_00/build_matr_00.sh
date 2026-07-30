#!/bin/bash

gcc -std=c99 -O2 -Wall -Werror -Wpedantic -Wextra -Wvla -Wfloat-equal -Wfloat-conversion -c main.c -o main.o
gcc -std=c99 -O2 -Wall -Werror -Wpedantic -Wextra -Wvla -Wfloat-equal -Wfloat-conversion -c input_m.c -o input_m.o
gcc -std=c99 -O2 -Wall -Werror -Wpedantic -Wextra -Wvla -Wfloat-equal -Wfloat-conversion -c not_trans_u.c -o not_trans_u.o
gcc -std=c99 -O2 -Wall -Werror -Wpedantic -Wextra -Wvla -Wfloat-equal -Wfloat-conversion -c trans_u.c -o trans_u.o
gcc -std=c99 -O2 -Wall -Werror -Wpedantic -Wextra -Wvla -Wfloat-equal -Wfloat-conversion -c output_mat.c -o output_mat.o

gcc main.o input_m.o not_trans_u.o trans_u.o output_mat.o -o app.exe -lm
