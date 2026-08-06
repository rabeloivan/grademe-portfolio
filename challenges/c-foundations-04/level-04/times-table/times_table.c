#include <unistd.h>

int	ft_atoi(char *str)
{
	int	i;
	int	sign;
	int	result;

	i = 0;
	while (str[i] == ' ' || (str[i] >= '\t' && str[i] <= '\r'))
		i++;
	sign = 1;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign *= -1;
		i++;
	}
	result = 0;
	while (str[i] >= '0' && str[i] <= '9')
	{
		result = (result * 10) + (str[i] - '0');
		i++;
	}
	return (result * sign);
}

void	ft_putnbr(int num)
{
	char	n;

	if (num == -2147483648)
		write(1, "-2147483648", 11);
	if (num < 0)
	{
		write(1, "-", 1);
		num *= -1;
	}
	if (num > 9)
	{
		ft_putnbr(num / 10);
		n = (num % 10) + '0';
		write(1, &n, 1);
	}
	else
	{
		n = num + '0';
		write(1, &n, 1);
	}
}

int	main(int argc, char **argv)
{
	int	i;
	int	num;

	if (argc != 2)
		write(1, "wrong number of arguments", 25);
	if (argc == 2)
	{
		i = 1;
		num = ft_atoi(argv[1]);
		if (num < 0)
			return (0);
		while (i <= 9)
		{
			ft_putnbr(i);
			write(1, " x ", 3);
			ft_putnbr(num);
			write(1, " = ", 3);
			ft_putnbr(i * num);
			if (i != 9)
				write(1, "\n", 1);
			i++;
		}
	}
	write(1, "\n", 1);
	return (0);
}
