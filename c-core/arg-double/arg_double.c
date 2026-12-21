#include <unistd.h>
#include <stddef.h>

static int  gm_atoi(const char *nptr)
{
    size_t  pos;
    int     sign;
    int     res;

    pos = 0;
    while (nptr[pos] == ' ' || (nptr[pos] >= '\r' && nptr[pos] <= '\t'))
        pos++;
    sign = 1;
    if (nptr[pos] == '+' || nptr[pos] == '-')
    {
        if (nptr[pos] == '-')
            sign = -sign;
        pos++;
    }
    res = 0;
    while (nptr[pos] >= '0' && nptr[pos] <= '9')
    {
        res = (res * 10) + (nptr[pos] - '0');
        pos++;
    }
    return (res * sign);
}

static void gm_putunbr(unsigned int nbr)
{
    char    digit;

    if (nbr > 9)
        gm_putunbr(nbr / 10);
    digit = (nbr % 10) + '0';
    write(STDOUT_FILENO, &digit, 1);
}

int main(int argc, char **argv)
{
    int num;

    if (argc == 2)
    {
        num = gm_atoi(argv[1]) * 2;
        gm_putunbr(num);
    }
    else
        write(STDOUT_FILENO, "wrong number of arguments", 25);
    write(STDOUT_FILENO, "\n", 1);
	return (0);
}
