#include <stdlib.h>
#include <unistd.h>

int main(int argc, char **argv)
{
    int row;
    int height;
    int spaces;
    int hashes;
    
	if (argc != 2)
	{
		write(STDOUT_FILENO, "wrong number of arguments\n", 26);
		return (0);
	}
	height = atoi(argv[1]);
	row = 1;
	while (row <= height)
	{
	    spaces = height - row;
	    while (spaces-- > 0)
	       write(STDOUT_FILENO, " ", 1);
        hashes = (2 * row) - 1;
        while (hashes-- > 0)
            write(STDOUT_FILENO, "#", 1);
        write(STDOUT_FILENO, "\n", 1);
        row++;
	}
	return (0);
}
