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
	char	*last_word;

	if (argc != 2)
		write(1, "wrong number of arguments", 25);
	if (argc == 2)
	{
		i = ft_strlen(argv[1]);
		while (argv[1][i - 1] == ' ')
			i--;
		argv[1][i] = '\0';
		while (i > 0 && argv[1][i - 1] != ' ')
			i--;
		last_word = argv[1] + i;
		write(1, last_word, ft_strlen(last_word));
	}
	write(1, "\n", 1);
	return (0);
}
