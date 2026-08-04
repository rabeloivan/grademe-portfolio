#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_print_result(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] >= 'a' && str[i] <= 'z')
			ft_putchar(str[i] - ('a' - 'A'));
		else if (str[i] >= 'A' && str[i] <= 'Z')
			ft_putchar(str[i] + ('a' - 'A'));
		else
			ft_putchar(str[i]);
		i++;
	}
}

int	main(int argc, char **argv)
{
	if (argc != 2)
		write(1, "wrong number of arguments", 25);
	if (argc == 2)
		ft_print_result(argv[1]);
	ft_putchar('\n');
	return (0);
}
