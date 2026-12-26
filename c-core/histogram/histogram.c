#include <stdlib.h>
#include <unistd.h>
#include <stddef.h>

int	main(int argc, char **argv)
{
    size_t  pos;
    int     num;

    if (argc < 2)
    {
        write(STDOUT_FILENO, "wrong number of arguments\n", 26);
        return (0);
    }
    pos = 0;
    while ((int)pos++ < argc - 1)
    {
        num = atoi(argv[pos]);
        if (num < 0)
        {
            write(STDOUT_FILENO, "\n", 1);
            continue ;
        }
        while (num--)
            write(STDOUT_FILENO, "#", 1);
        write(STDOUT_FILENO, "\n", 1);
    }
	return (0);
}
