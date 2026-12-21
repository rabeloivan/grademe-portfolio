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

static void	fill_str(char *str, const char *arg, size_t *len)
{
	size_t	pos;

	pos = 0;
	while (arg[pos])
	{
		if (!already_seen(str, arg[pos]))
		{
			str[*len] = arg[pos];
			(*len)++;
		}
		pos++;
	}
	str[*len] = '\0';
}

int	main(int argc, char **argv)
{
	char	seen[256];
	size_t	len;

	if (argc == 3)
	{
		seen[0] = '\0';
		len = 0;
		fill_str(seen, argv[2], &len);
		fill_str(seen, argv[1], &len);
		write(STDOUT_FILENO, seen, gm_strlen(seen));
	}
	else
		write(STDOUT_FILENO, "wrong number of arguments", 25);
	write(STDOUT_FILENO, "\n", 1);
	return (0);
}
