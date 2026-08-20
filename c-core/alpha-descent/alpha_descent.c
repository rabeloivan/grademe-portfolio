#include <unistd.h>

static void	ft_putchar(char c)
{
	write(STDOUT_FILENO, &c, 1);
}

int	main(int argc, char **argv)
{
	(void)argc;
	(void)argv;
	char	letter;
	char	upper;
	char	count;

	letter = 'z';
	upper = 1;
	while (letter >= 'a')
	{
		if (upper)
			ft_putchar(letter - ('a' - 'A'));
		else
			ft_putchar(letter);
		count++;
		if (count == 2)
		{
			count = 0;
			upper = !upper;
		}
		letter--;
	}
	ft_putchar('\n');
	return (0);
}
