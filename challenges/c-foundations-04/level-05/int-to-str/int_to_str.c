#include <stdlib.h>

static unsigned int	get_magnitude(int n)
{
	unsigned int	number;

	number = (unsigned int)n;
	if (n < 0)
		number = 0u - number;
	return (number);
}

static int	get_digit_count(unsigned int number)
{
	int	count;

	count = 0;
	do
	{
		count++;
		number /= 10;
	}
	while (number > 0);
	return (count);
}

char	*int_to_str(int n)
{
	unsigned int	number;
	int				negative;
	int				length;
	int				i;
	char			*str;

	negative = (n < 0);
	number = get_magnitude(n);
	length = get_digit_count(number) + negative;
	str = malloc(length + 1);
	if (!str)
		return (NULL);
	str[length] = '\0';
	i = length - 1;
	do
	{
		str[i] = number % 10 + '0';
		number /= 10;
		i--;
	}
	while (number > 0);
	if (negative)
		str[0] = '-';
	return (str);
}
