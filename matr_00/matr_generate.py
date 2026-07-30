import sys
import random

if len(sys.argv) > 3:
    rows = int(sys.argv[1])
    cols = int(sys.argv[2])
    mult_type = int(sys.argv[3])
else:
    rows = 5
    cols = 5
    mult_type = 0
i = 0
count = rows * cols

print(rows)
print(cols)

for i in range(rows):
    for j in range(cols):
        print(f"{random.uniform(-32, 32):.6f}", end=" ")
    print()

if count == 0:
    print(0)

print(rows)
print(cols)


for i in range(rows):
    for j in range(cols):
        print(f"{random.uniform(-32, 32):.6f}", end=" ")
    print()


if count == 0:
    print(0)

print(mult_type)
