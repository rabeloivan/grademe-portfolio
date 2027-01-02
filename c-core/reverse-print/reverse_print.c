#include <stddef.h>
#include <unistd.h>

static size_t   str_len(const char *str)
{
    size_t  len;
    
    len = 0;
    while (str[len])
        len++;
    return (len);
}

int	main(int argc, char **argv)
{
    size_t  len;

	if (argc != 2)
	{
		write(STDOUT_FILENO, "wrong number of arguments\n", 26);
		return (0);
	}
	len = str_len(argv[1]);
	while (len-- > 0)
	    write(STDOUT_FILENO, &argv[1][len], 1);
	write(STDOUT_FILENO, "\n", 1);
	return (0);
}
