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

print(rows, cols, end=" ")

for i in range(count):
        print(f"{random.uniform(-32, 32):.6f}", end=" ")
if count == 0:
    print(0, end=" ")

print(mult_type)
