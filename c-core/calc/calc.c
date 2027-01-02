#include <stddef.h>
#include <stdlib.h>
#include <stdio.h>

int	main(int argc, char **argv)
{
    int     left;
    char    operator;
    int     right;
    int     calc;

	if (argc != 4)
	{
		printf("wrong number of arguments\n");
		return (0);
	}
	left = atoi(argv[1]);
	operator = argv[2][0];
	right = atoi(argv[3]);
    if (operator == '+')
        calc = left + right;
    if (operator == '-')
        calc = left - right;
    if (operator == '*')
        calc = left * right;
    if (operator == '/')
        calc = left / right;
    if (operator == '%')
        calc = left % right;
    printf("%d\n", calc);
	return (0);
}
