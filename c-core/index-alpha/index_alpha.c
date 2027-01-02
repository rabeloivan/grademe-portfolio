#include <stddef.h>
#include <unistd.h>

#define LOWER_ALPHA "abcdefghijklmnopqrstuvwxyz"
#define UPPER_ALPHA "ABCDEFGHIJKLMNOPQRSTUVWXYZ"

typedef enum e_status
{
    NONE,
    LOWER,
    UPPER,
}   t_status;

static t_status is_alpha(char c)
{
    if (c >= 'a' && c <= 'z')
        return (LOWER);
    if (c >= 'A' && c <= 'Z')
        return (UPPER);
    return (NONE);
}

static size_t   get_position(char c, const char *alpha)
{
    size_t  pos;

    pos = 0;
    while (alpha[pos] && c != alpha[pos])
        pos++;
    return (pos);
}

int	main(int argc, char **argv)
{
    size_t  pos;
    size_t  times;

	if (argc != 2)
	{
		write(STDOUT_FILENO, "wrong number of arguments\n", 26);
		return (0);
	}
	pos = 0;
	while (argv[1][pos])
	{
	    if (is_alpha(argv[1][pos]) == LOWER)
	       times = get_position(argv[1][pos], LOWER_ALPHA);
	    else if (is_alpha(argv[1][pos]) == UPPER)
	       times = get_position(argv[1][pos], UPPER_ALPHA);
	    while (is_alpha(argv[1][pos]) != NONE && times-- > 0)
	           write(STDOUT_FILENO, &argv[1][pos], 1);    
	    if (is_alpha(argv[1][pos]) == NONE)
	       write(STDOUT_FILENO, &argv[1][pos], 1);
        pos++;
	}
	write(STDOUT_FILENO, "\n", 1);
	return (0);
}
