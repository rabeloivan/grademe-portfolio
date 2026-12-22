#include <stdio.h>
#include <stdlib.h>

int	main(int argc, char **argv)
{
	int	num1;
	int	num2;
	int	smallest;

	if (argc == 3)
	{
		num1 = atoi(argv[1]);
		num2 = atoi(argv[2]);
		smallest = num1;
		if (num1 < num2)
			smallest = num2;
		while (smallest)
		{
			if (num1 % smallest == 0
				&& num2 % smallest == 0)
				break ;
			smallest--;
		}
		printf("%d\n", smallest);
	}
	else
		printf("wrong number of arguments\n");
	return (0);
}
