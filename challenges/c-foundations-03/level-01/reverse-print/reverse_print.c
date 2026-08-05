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
	int		i;
	int		j;
	char	aux;

	if (argc != 2)
		write(1, "wrong number of arguments", 25);
	if (argc == 2)
	{
		i = 0;
		j = ft_strlen(argv[1]);
		while (i < j - 1)
		{
			aux = argv[1][i];
			argv[1][i] = argv[1][j - 1];
			argv[1][j - 1] = aux;
			i++;
			j--;
		}
		write(1, argv[1], ft_strlen(argv[1]));
	}
	write(1, "\n", 1);
	return (0);
}
