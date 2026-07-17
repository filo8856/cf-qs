from collections import defaultdict
from fractions import Fraction
import math

n = int(input())
a = list(map(int, input().split()))
if n <= 2:
    print(0)
    exit()

max_on_line = 0

for i in range(n):
    slope_count = defaultdict(int)
    for j in range(i + 1, n):
        dy = a[j] - a[i]
        dx = j - i
        slope = Fraction(dy, dx)
        slope_count[slope] += 1
    if slope_count:
        max_on_line = max(max_on_line, max(slope_count.values()) + 1)

num_to_remove = n - max_on_line
print(num_to_remove)
