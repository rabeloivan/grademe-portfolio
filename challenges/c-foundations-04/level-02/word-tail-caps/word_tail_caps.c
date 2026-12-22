#include <unistd.h>
#include <stddef.h>
#include <stdbool.h>

static bool	is_alpha(char c)
{
	return ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'));
}

static char	transform_char(char c, bool is_last)
{
	if (is_last && c >= 'a' && c <= 'z')
		c -= ('a' - 'A');
	else if (!is_last && c >= 'A' && c <= 'Z')
		c += ('a' - 'A');
	return (c);
}

static char	*print_word(char *word)
{
	char	*cursor;
	char	*last_alpha;
	char	c;

	cursor = word;
	last_alpha = NULL;
	while (*cursor && *cursor != ' ' && *cursor != '\t')
	{
		if (is_alpha(*cursor))
			last_alpha = cursor;
		cursor++;
	}
	while (word < cursor)
	{
		c = transform_char(*word, word == last_alpha);
		write(STDOUT_FILENO, &c, 1);
		word++;
	}
	return (cursor);
}

static void	print_arg(char *str)
{
	while (*str)
	{
		if (*str == ' ' || *str == '\t')
		{
			write(STDOUT_FILENO, str, 1);
			str++;
		}
		else
			str = print_word(str);
	}
}

int	main(int argc, char **argv)
{
	int	i;

	if (argc == 1)
	{
		write(STDOUT_FILENO, "wrong number of arguments\n", 26);
		return (0);
	}
	i = 1;
	while (i < argc)
	{
		print_arg(argv[i]);
		write(STDOUT_FILENO, "\n", 1);
		i++;
	}
	return (0);
}
