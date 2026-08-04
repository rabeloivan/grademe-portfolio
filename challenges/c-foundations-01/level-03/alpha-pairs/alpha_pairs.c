#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

int	main(int argc, char **argv)
{
	(void)argc;
	(void)argv;
	char	letter;

	letter = 'a';
	while (letter <= 'z')
	{
		if (letter % 2 == 0)
		{
			ft_putchar(letter - ('a' - 'A'));
			ft_putchar(letter - ('a' - 'A'));
		}
		else
		{
			ft_putchar(letter);
			ft_putchar(letter);
		}
		letter++;
	}
	ft_putchar('\n');
	return (0);
}
