#!/bin/bash

SIZES="1 100 200 300 400 500 600 700 800 900 1000"

./update_ds.sh 0 0 0
./update_ds.sh 0 0 1

for size in $SIZES; do
	for _ in {1..30}; do
		./update_ds.sh "$size" "$size" 0
	done
	for _ in {1..30}; do
		./update_ds.sh "$size" "$size" 1
	done
done

python3 postproc.py
