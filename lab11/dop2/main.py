import math

nums = [13.1, 1.0, 5.8, 13.2, 1.9, 12.6, 5.1, 1.32]
res = sorted(nums, key=lambda x: (math.floor(x), -(x - math.floor(x))))

print("; ".join(str(x) for x in res))
