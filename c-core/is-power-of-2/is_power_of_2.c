#include <stdbool.h>

int is_power_of_2(unsigned int n)
{
    bool    is_power;

    is_power = false;
    while (n >= 2)
    {
        if (n % 2 == 0)
            is_power = true;
        else
        {
            is_power = false;
            break ;
        }
        n /= 2;
    }
    if (n == 1 || is_power)
	   return (1);
    return (0);
}
