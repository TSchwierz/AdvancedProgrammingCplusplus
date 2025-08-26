import numpy as np
from time import perf_counter

size = int(10e6)

# Generating it in one go 
t1 = perf_counter()
a = np.random.rand(size)
t2 = perf_counter()

print(f'Generating {size} samples took {t2-t1} seconds')

# generating one at a time
t1 = perf_counter()
for i in range(size):
    a = np.random.rand(1)
t2 = perf_counter()

print(f'Generating one at a time takes {t2-t1} seconds')

# It takes a lot more time to generate large numbers one at a time as compared to generating them all at once