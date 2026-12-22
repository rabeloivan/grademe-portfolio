#include <unistd.h>
#include <stdbool.h>

static char	get_closing(char c)
{
	if (c == '(')
		return (')');
	if (c == '[')
		return (']');
	if (c == '{')
		return ('}');
	return ('\0');
}

static bool	is_closing(char c)
{
	return (c == ')' || c == ']' || c == '}');
}

static bool	check_brackets(const char **str, char expected)
{
	char	closing;

	while (**str)
	{
		closing = get_closing(**str);
		if (closing)
		{
			(*str)++;
			if (!check_brackets(str, closing))
				return (false);
		}
		else if (is_closing(**str))
		{
			if (**str != expected)
				return (false);
			(*str)++;
			return (true);
		}
		else
			(*str)++;
	}
	return (expected == '\0');
}

int	main(int argc, char **argv)
{
	int			i;
	const char	*str;

	if (argc == 1)
	{
		write(STDOUT_FILENO, "wrong number of arguments\n", 26);
		return (0);
	}
	i = 1;
	while (i < argc)
	{
		str = argv[i];
		if (check_brackets(&str, '\0'))
			write(STDOUT_FILENO, "OK\n", 3);
		else
			write(STDOUT_FILENO, "Error\n", 6);
		i++;
	}
	return (0);
}
