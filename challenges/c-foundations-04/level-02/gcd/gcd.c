#include <unistd.h>
#include <stdio.h>

int	ft_atoi(char *str)
{
	int	i;
	int	sign;
	int	result;

	i = 0;
	while (str[i] == ' ' || (str[i] >= '\t' && str[i] <= '\r'))
		i++;
	sign = 1;
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			sign = -1;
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

int	main(int argc, char **argv)
{
	int	first_num;
	int	second_num;
	int	smallest;

	if (argc != 3)
		printf("wrong number of arguments");
	if (argc == 3)
	{
		first_num = ft_atoi(argv[1]);
		second_num = ft_atoi(argv[2]);
		smallest = first_num;
		if (first_num > second_num)
			smallest = second_num;
		while (smallest >= 1)
		{
			if (first_num % smallest == 0 && second_num % smallest == 0)
			{
				printf("%d", smallest);
				break ;
			}
			smallest--;
		}
	}
	printf("\n");
	return (0);
}
