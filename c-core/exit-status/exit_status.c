#include <limits.h>
#include <unistd.h>

static int	is_valid_arg(const char *s)
{
	int	i;

	i = 0;
	if (s[i] == '+' || s[i] == '-')
		i++;
	if (s[i] == '\0')
		return (0);
	while (s[i])
	{
		if (s[i] < '0' || s[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

static int	parse_int(const char *s, int *out)
{
	int	sign;
	int	res;
	int	digit;

	sign = 1;
	if (*s == '+' || *s == '-')
	{
		if (*s == '-')
			sign = -1;
		s++;
	}
	res = 0;
	while (*s)
	{
		digit = *s - '0';
		if (sign == 1)
		{
			if (res > (INT_MAX - digit) / 10)
				return (0);
			res = res * 10 + digit;
		}
		else
		{
			if (res < (INT_MIN + digit) / 10)
				return (0);
			res = res * 10 - digit;
		}
		s++;
	}
	*out = res;
	return (1);
}

static int	would_overflow(int left, int right)
{
	if (right > 0 && left > INT_MAX - right)
		return (1);
	if (right < 0 && left < INT_MIN - right)
		return (1);
	return (0);
}

static void	put_number(int number)
{
	unsigned int	num;
	char			digit;

	if (number < 0)
	{
		write(STDOUT_FILENO, "-", 1);
		num = (unsigned int)(-(number + 1)) + 1;
	}
	else
		num = (unsigned int)number;
	if (num > 9)
		put_number((int)(num / 10));
	digit = (char)((num % 10) + '0');
	write(STDOUT_FILENO, &digit, 1);
}

int	main(int argc, char **argv)
{
	int	pos;
	int	sum;
	int	num;

	if (argc == 1)
		return (1);
	pos = 1;
	sum = 0;
	while (pos < argc)
	{
		if (!is_valid_arg(argv[pos]))
			return (2);
		if (!parse_int(argv[pos], &num))
			return (3);
		if (would_overflow(sum, num))
			return (3);
		sum += num;
		pos++;
	}
	put_number(sum);
	write(STDOUT_FILENO, "\n", 1);
	return (0);
}
