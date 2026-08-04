#include <unistd.h>

int	main(int argc, char **argv)
{
	int	i;

	if (argc != 2)
		write(1, "wrong number of arguments", 25);
	if (argc == 2)
	{
		i = 0;
		while (argv[1][i])
		{
			if (argv[1][i] == 'n')
			{
				write(1, "n", 1);
				break ;
			}
			i++;
		}
	}
	write(1, "\n", 1);
	return (0);
}
