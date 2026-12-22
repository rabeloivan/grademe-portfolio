#include <unistd.h>

static int	parse_int(const char *str)
{
	int	number;

	number = 0;
	while (*str >= '0' && *str <= '9')
	{
		number = number * 10 + (*str - '0');
		str++;
	}
	return (number);
}

static void	print_number(long long number)
{
	char	digit;

	if (number >= 10)
		print_number(number / 10);
	digit = number % 10 + '0';
	write(1, &digit, 1);
}

static void	print_line(int i, int number)
{
	print_number(i);
	write(1, " x ", 3);
	print_number(number);
	write(1, " = ", 3);
	print_number((long long)i * number);
	write(1, "\n", 1);
}

int	main(int argc, char **argv)
{
	int	number;
	int	i;

	if (argc != 2)
	{
		write(1, "wrong number of arguments\n", 26);
		return (0);
	}
	number = parse_int(argv[1]);
	i = 1;
	while (i <= 9)
	{
		print_line(i, number);
		i++;
	}
	return (0);
}
