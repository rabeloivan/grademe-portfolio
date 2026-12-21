#include <stddef.h>
#include <unistd.h>
#include <stdbool.h>

static size_t	gm_strlen(const char *s)
{
	size_t	len;

	len = 0;
	while (s[len])
		len++;
	return (len);
}

static bool	is_space_or_tab(char c)
{
	return (c == ' ' || c == '\t');
}

int	main(int argc, char **argv)
{
	size_t	len;
	size_t	pos;

	if (argc == 2)
	{
		len = gm_strlen(argv[1]);
		pos = len - 1;
		while (pos && is_space_or_tab(argv[1][pos]))
			pos--;
		while (pos && !is_space_or_tab(argv[1][pos]))
			pos--;
		if (is_space_or_tab(argv[1][pos]))
			pos++;
		while (pos < len && !is_space_or_tab(argv[1][pos]))
		{
			write(STDOUT_FILENO, &argv[1][pos], 1);
			pos++;
		}
	}
	else
		write(STDOUT_FILENO, "wrong number of arguments", 25);
	write(STDOUT_FILENO, "\n", 1);
	return (0);
}
