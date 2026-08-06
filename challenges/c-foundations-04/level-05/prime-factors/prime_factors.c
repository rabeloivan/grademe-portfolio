#include <stdlib.h>
#include <stdio.h>

int	ft_is_prime(int n)
{
	int	i;

	if (n < 2)
		return (0);
	i = 2;
	while (i <= n / i)
	{
		if (n % i == 0)
			return (0);
		i++;
	}
	return (1);
}

int	main(int argc, char **argv)
{
	int	i;
	int	num;

	if (argc != 2)
		printf("wrong number of arguments");
	if (argc == 2)
	{
		i = 2;
		num = atoi(argv[1]);
		if (num == 1)
		{
			printf("1\n");
			return (0);
		}
		while (num >= 1)
		{
			while (num % i != 0)
				i++;
			if (num % i == 0 && ft_is_prime(i))
			{
				printf("%d", i);
				if (i < num)
					printf("*");
			}
			if (i == num)
				break ;
			num /= i;
		}
	}
	printf("\n");
	return (0);
}
