#include <unistd.h>

static int  gm_atoi(const char *nptr)
{
    int sign;
    int res;
    int digit;
    
    sign = 1;
    if (*nptr == '+' || *nptr == '-')
    {
        if (*nptr == '-')
            sign = -1;
        nptr++;
    }
    res = 0;
    while (*nptr >= '0' && *nptr <= '9')
    {
        digit = *nptr - '0';
        res = (res * 10) + digit;
        nptr++;
    }
    return (res * sign);
}

static void put_number(int number)
{
    char    digit;

    if (number < 0)
    {
        number = -number;
        write(STDOUT_FILENO, "-", 1);
    }
    if (number > 9)
        put_number(number / 10);
    digit = (number % 10) + '0';
    write(STDOUT_FILENO, &digit, 1);
}

int	main(int argc, char **argv)
{
    int pos;
    int sum;
    int num;

    pos = 1;
    sum = 0;
    while (pos < argc)
    {
        num = gm_atoi(argv[pos]);
        sum += num;
        pos++;
    }
    put_number(sum);
    write(STDOUT_FILENO, "\n", 1);
	return (0);
}
