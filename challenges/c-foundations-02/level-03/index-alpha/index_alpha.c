#include <unistd.h>
#include <stddef.h>

#define LOWER_ALPHABET "abcdefghijklmnopqrstuvwxyz"
#define UPPER_ALPHABET "ABCDEFGHIJKLMNOPQRSTUVWXYZ"

static ssize_t	get_pos(char c)
{
	size_t	pos;

	pos = 0;
	if (c >= 'a' && c <= 'z')
		while (LOWER_ALPHABET[pos] && LOWER_ALPHABET[pos] != c)
			pos++;
	else
		while (UPPER_ALPHABET[pos] && UPPER_ALPHABET[pos] != c)
			pos++;
	if (LOWER_ALPHABET[pos] == c || UPPER_ALPHABET[pos] == c)
		return ((ssize_t)pos);
	return (-1);
}

int	main(int argc, char **argv)
{
	size_t	offset;
	ssize_t	pos;

	if (argc != 2)
		write(STDOUT_FILENO, "wrong number of arguments", 25);
	offset = 0;
	while (argc == 2 && argv[1][offset])
	{
		pos = get_pos(argv[1][offset]);
		if (pos != -1)
			while (pos--)
				write(STDOUT_FILENO, &argv[1][offset], 1);
		else
			write(STDOUT_FILENO, &argv[1][offset], 1);
		offset++;
	}
	write(STDOUT_FILENO, "\n", 1);
	return (0);
}
