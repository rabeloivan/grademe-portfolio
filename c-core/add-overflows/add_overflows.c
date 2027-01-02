#include <limits.h>
#include <stdio.h>
int add_overflows(int a, int b)
{
    long    sum;
    
    sum = (long)a + (long)b;
    if (sum < INT_MIN || sum > INT_MAX)
        return (1);
    return (0);
}
