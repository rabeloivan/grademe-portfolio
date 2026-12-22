#include <unistd.h>
#include <stdbool.h>

static bool	is_char_underscore(char c)
{
	return (c == '_');
}

static void	gm_tolower(char *s)
{
	size_t	pos;

	pos = 0;
	while (s[pos])
	{
		if (s[pos] >= 'A' && s[pos] <= 'Z')
			s[pos] += ('a' - 'A');
		pos++;
	}
}

int	main(int argc, char **argv)
{
	size_t	pos;

	if (argc == 2)
	{
		gm_tolower(argv[1]);
		pos = 0;
		while (argv[1][pos])
		{
			if (is_char_underscore(argv[1][pos]))
				pos++;
			if (is_char_underscore(argv[1][pos - 1]) && argv[1][pos] >= 'a' && argv[1][pos] <= 'z')
				argv[1][pos] -= ('a' - 'A');
			write(STDOUT_FILENO, &argv[1][pos], 1);
			pos++;
		}
	}
	else
		write(STDOUT_FILENO, "wrong number of arguments", 25);
	write(STDOUT_FILENO, "\n", 1);
	return (0);
}
