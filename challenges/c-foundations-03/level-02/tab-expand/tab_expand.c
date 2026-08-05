#include <unistd.h>

int	main(int argc, char **argv)
{
	int		i;
	int		j;
	int		col;

	if (argc != 2)
		write(1, "wrong number of arguments", 25);
	if (argc == 2)
	{
		i = 0;
		j = 0;
		col = 0;
		while (argv[1][i])
		{
			if (argv[1][i] == ' ')
			{
				j = col;
				col += 8 - col % 8;
				while (j < col)
				{
					write(1, " ", 1);
					j++;
				}
				i++;
			}
			write(1, &argv[1][i], 1);
			i++;
			col++;
		}
	}
	write(1, "\n", 1);
	return (0);
}
