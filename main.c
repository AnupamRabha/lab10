#include <stdint.h>
#include <stdbool.h>
#include "tm4c123gh6pm.h"

#define N 10  // Number of dummy

// Recursive function to compute 1 + 2 + 3 + ... + k
int series_sum(int k)
{
    // Declare dummy volatile variables
#if N >= 1
    volatile int a1 = k;
#endif
#if N >= 2
    volatile int a2 = k;
#endif
#if N >= 3
    volatile int a3 = k;
#endif
#if N >= 4
    volatile int a4 = k;
#endif
#if N >= 5
    volatile int a5 = k;
#endif
#if N >= 6
    volatile int a6 = k;
#endif
#if N >= 7
    volatile int a7 = k;
#endif
#if N >= 8
    volatile int a8 = k;
#endif
#if N >= 9
    volatile int a9 = k;
#endif
#if N >= 10
    volatile int a10 = k;
#endif
    if (k <= 1)
        return 1;

    return k + series_sum(k - 1);
}

int main(void)
{
    int result;

    // Example recursion depth
    int k = 10;

    result = series_sum(k);
    while (1)
    {
    }
}
