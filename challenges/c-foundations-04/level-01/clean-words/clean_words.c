#include <unistd.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	main(int argc, char **argv)
{
	int	start;
	int	end;
	int	count;

	if (argc != 2)
		write(1, "wrong number of arguments", 25);
	if (argc == 2)
	{
		start = 0;
		end = ft_strlen(argv[1]) - 1;
		while (argv[1][start] == ' ' || argv[1][start] == '\t')
			start++;
		while (argv[1][end] == ' ' || argv[1][end] == '\t')
			end--;
		while (start <= end)
		{
			count = 0;
			while (argv[1][start] == ' ' || argv[1][start] == '\t')
			{
				count++;
				start++;
			}
			if (count >= 1)
				write(1, " ", 1);
			write(1, &argv[1][start], 1);
			start++;
		}
	}
	write(1, "\n", 1);
	return (0);
}
