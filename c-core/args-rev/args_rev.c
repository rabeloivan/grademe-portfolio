#include <unistd.h>

int	main(int argc, char **argv)
{
	int	offset;

	if (argc > 1)
	{
		offset = argc;
		while (offset-- > 1)
		{
			while (*argv[offset])
			{
				write(STDOUT_FILENO, &*argv[offset]++, 1);
			}
			write(STDOUT_FILENO, "\n", 1);
		}
	}
	return (0);
}
