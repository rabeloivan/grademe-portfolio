#include <unistd.h>

static int	expand(char *str, int left, int right)
{
	while (left >= 0 && str[right] && str[left] == str[right])
	{
		left--;
		right++;
	}
	return (right - left - 1);
}

int	main(int argc, char **argv)
{
	char	*str;
	int		pos;
	int		len;
	int		max_len;
	int		max_start;

	if (argc == 2)
	{
		str = argv[1];
		pos = 0;
		max_len = 0;
		max_start = 0;
		while (str[pos])
		{
			len = expand(str, pos, pos);
			if (len > max_len)
			{
				max_len = len;
				max_start = pos - len / 2;
			}
			len = expand(str, pos, pos + 1);
			if (len > max_len)
			{
				max_len = len;
				max_start = pos - len / 2 + 1;
			}
			pos++;
		}
		write(STDOUT_FILENO, &str[max_start], max_len);
	}
	else
		write(STDOUT_FILENO, "wrong number of arguments", 25);
	write(STDOUT_FILENO, "\n", 1);
	return (0);
}
