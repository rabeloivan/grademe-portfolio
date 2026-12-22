#include <unistd.h>
#include <stddef.h>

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
	char	subseq[256];
	size_t	len;
	size_t	pos_s1;
	size_t	pos_s2;

	if (argc == 3)
	{
		subseq[0] = '\0';
		len = 0;
		pos_s1 = 0;
		pos_s2 = 0;
		while (argv[1][pos_s1])
		{
			while (argv[2][pos_s2])
			{
				if (argv[2][pos_s2] == argv[1][pos_s1])
				{
					subseq[len++] = argv[2][pos_s2];
					subseq[len] = '\0';
					pos_s2++;
					break ;
				}
				pos_s2++;
			}
			pos_s1++;
		}
		if (gm_strlen(subseq) == gm_strlen(argv[1]))
			write(STDOUT_FILENO, "yes", 3);
		else
			write(STDOUT_FILENO, "no", 2);
	}
	else
		write(STDOUT_FILENO, "wrong number of arguments", 25);
	write(STDOUT_FILENO, "\n", 1);
	return (0);
}
