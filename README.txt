# These are my own implementation of functions within the <string.h> library

I will add new implementations from time to time, trying to keep them as accurate compared to the original ones as possible.

## Important

This means that implementations of functions such as `strlen`, `strcpy`, `strcat`, etc. will have the inherent unsafe implementations as the originals due to the lack of buffer size checks, leading to potential buffer overflows.

Therefore, safer alternatives such as `strnlen`, `strncpy`, `strcpy_s`, etc. should be used to keep code safe.
