#!/bin/bash

if [ ! -f ./app.exe ]; then
	exit 10
fi

FAIL=0

while IFS= read -r i; do
	num="${i:11:2}"
	ans="./data/pos_${num}_out.txt"
	if ! sh ./pos_case.sh "$i" "$ans"; then
		((FAIL++))
	fi
done < <(find . -type f -regex "\./data/pos.*in.*")

rm -f temp_expect.txt temp_out.txt ./temp.txt

exit $FAIL
