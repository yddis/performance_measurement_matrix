#!/bin/bash

rows=$1
cols=$2
mult_type=$3

mkdir -p out

if [ ! -f out/results_raw.txt ]; then
	touch out/results_raw.txt
fi

output=$(python3 matr_generate.py "$rows" "$cols" "$mult_type" | ./app.exe)

result_rows=$(echo "$output" | head -n 1 | awk '{print $1}')
result_cols=$(echo "$output" | sed -n '2p' | awk '{print $1}')
exec_time=$(echo "$output" | tail -n 1 | awk '{print $1}')
echo "$result_rows"
echo "$result_cols"
echo "$exec_time"
echo "$result_rows $result_cols $mult_type $exec_time" >>out/results_raw.txt
