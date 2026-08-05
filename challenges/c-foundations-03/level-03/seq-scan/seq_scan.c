#include <unistd.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] || s2[i])
	{
		if (s1[i] != s2[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		i++;
	}
	return (0);
}

int	main(int argc, char **argv)
{
	int		i;
	int		j;
	int		k;
	char	str[250];

	if (argc != 3)
		write(1, "wrong number of arguments", 25);
	if (argc == 3)
	{
		i = 0;
		k = 0;
		while (argv[1][i])
		{
			j = 0;
			while (argv[2][j])
			{
				if (ft_strcmp(argv[1] + i, argv[2] + j) == 32
					|| ft_strcmp(argv[1] + i, argv[2] + j) == -32
						|| argv[1][i] == argv[2][j])
				{
					str[k++] = argv[1][i];
					break ;
				}
				j++;
			}
			i++;
		}
		str[k] = '\0';
		if (ft_strcmp(str, argv[1]) == 0)
			write(1, str, ft_strlen(str));
	}
	write(1, "\n", 1);
	return (0);
}
