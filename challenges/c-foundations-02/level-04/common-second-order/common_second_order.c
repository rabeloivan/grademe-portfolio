#include <stddef.h>
#include <unistd.h>
#include <stdbool.h>

static bool	already_seen(const char *s, char c)
{
	size_t	pos;

	pos = 0;
	while (s[pos] && s[pos] != c)
		pos++;
	if (s[pos] == c)
		return (true);
	return (false);
}

static size_t	gm_strlen(const char *s)
{
	size_t	len;

	len = 0;
	while (s[len])
		len++;
	return (len);
}

int	main(int argc, char **argv)
{
	char	seen[256];
	size_t	seen_len;
	size_t	pos_s1;
	size_t	pos_s2;

	if (argc != 3)
		write(STDOUT_FILENO, "wrong number of arguments", 25);
	seen[0] = '\0';
	seen_len = 0;
	pos_s2 = 0;
	while (argc == 3 && argv[2][pos_s2])
	{
		pos_s1 = 0;
		while (argv[1][pos_s1] && argv[1][pos_s1] != argv[2][pos_s2])
			pos_s1++;
		if (argv[1][pos_s1] == argv[2][pos_s2]
			&& !already_seen(seen, argv[1][pos_s1]))
		{
			seen[seen_len++] = argv[1][pos_s1];
			seen[seen_len] = '\0';
		}
		pos_s2++;
	}
	write(STDOUT_FILENO, seen, gm_strlen(seen));
	write(STDOUT_FILENO, "\n", 1);
	return (0);
}
