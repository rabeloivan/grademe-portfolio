#include <stdbool.h>

static bool	is_space(char c)
{
	return ((unsigned char)c <= 32);
}

static int	get_digit_value(char c)
{
	if (c >= '0' && c <= '9')
		return (c - '0');
	if (c >= 'a' && c <= 'f')
		return (c - 'a' + 10);
	if (c >= 'A' && c <= 'F')
		return (c - 'A' + 10);
	return (-1);
}

static int	get_sign(const char **str)
{
	if (**str == '-')
	{
		(*str)++;
		return (-1);
	}
	if (**str == '+')
		(*str)++;
	return (1);
}

int	parse_int_base(const char *str, int base)
{
	int	sign;
	int	result;
	int	digit;

	if (base < 2 || base > 16)
		return (0);
	while (*str && is_space(*str))
		str++;
	sign = get_sign(&str);
	result = 0;
	while (*str)
	{
		digit = get_digit_value(*str);
		if (digit < 0 || digit >= base)
			break;
		result = result * base + digit;
		str++;
	}
	return (result * sign);
}
