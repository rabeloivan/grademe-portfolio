#include <stdlib.h>
#include <unistd.h>

int	main(int argc, char **argv)
{
	int	row;
	int	x;
	int	column;
	int	y;

	if (argc != 3)
		write(1, "wrong number of arguments\n", 26);
	if (argc == 3)
	{
		row = 0;
		x = atoi(argv[2]);
		y = atoi(argv[1]);
		if (x <= 0 || y <= 0)
			return (0);
		while (row < x)
		{
			column = 0;
			while (column < y)
			{
				if ((row == 0 || row + 1 == x) && (column == 0 || column + 1 == y))
					write(1, "+", 1);
				else if ((row == 0 || row + 1 == x) && (column != 0 || column + 1 != y))
					write(1, "-", 1);
				else if ((row != 0 || row + 1 != x) && (column == 0 || column + 1 == y))
					write(1, "|", 1);
				else if ((row != 0 || row + 1 != x) && (column != 0 || column + 1 != y))
					write(1, " ", 1);
				column++;
			}
			write(1, "\n", 1);
			row++;
		}
	}
	return (0);
}
