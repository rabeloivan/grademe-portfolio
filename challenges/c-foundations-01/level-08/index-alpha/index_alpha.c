#include <unistd.h>

void	ft_repeat_char(char *str)
{
	int	i;
	int	x;

	i = 0;
	while (str[i])
	{
		x = 0;
		if (str[i] >= 'a' && str[i] <= 'z')
		{
			while (x < (str[i] - 'a'))
			{
				write(1, &str[i], 1);
				x++;
			}
		}
		else if (str[i] >= 'A' && str[i] <= 'Z')
		{
			while (x < (str[i] - 'A'))
			{
				write(1, &str[i], 1);
				x++;
			}
		}
		else
			write(1, &str[i], 1);
		i++;
	}
}

int	main(int argc, char **argv)
{
	if (argc != 2)
		write(1, "wrong number of arguments", 25);
	if (argc == 2)
		ft_repeat_char(argv[1]);
	write(1, "\n", 1);
	return (0);
}
