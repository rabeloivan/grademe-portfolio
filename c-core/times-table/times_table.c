#include <unistd.h>

static unsigned int  unsigned_atoi(const char *nptr)
{
    unsigned int    res;
    char            digit;
    
    res = 0;
    while (*nptr >= '0' && *nptr <= '9')
    {
        digit = *nptr - '0';
        res = (res * 10) + digit;
        nptr++;
    }
    return (res);
}

static void put_unsigned(unsigned int number)
{
    char    digit;
    
    if (number > 9)
        put_unsigned(number / 10);
    digit = (number % 10) + '0';
    write(STDOUT_FILENO, &digit, 1);
}

int	main(int argc, char **argv)
{
    unsigned int    number;
    unsigned int    table;

	if (argc != 2)
	{
		write(STDOUT_FILENO, "wrong number of arguments\n", 26);
		return (0);
	}
	table = unsigned_atoi(argv[1]);
	number = 1;
	while (number <= 9)
	{
	    put_unsigned(number);
	    write(STDOUT_FILENO, " x ", 3);
	    put_unsigned(table);
	    write(STDOUT_FILENO, " = ", 3);
	    put_unsigned(number * table);
	    write(STDOUT_FILENO, "\n", 1);
	    number++;
	}
	return (0);
}
