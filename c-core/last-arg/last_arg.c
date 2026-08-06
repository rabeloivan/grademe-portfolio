#include <unistd.h>

int	main(int argc, char **argv)
{
	int	arg_len;

	if (argc == 1)
		write(1, "wrong number of arguments", 25);
	if (argc > 1)
	{
		arg_len = 0;
		while (argv[argc - 1][arg_len])
			arg_len++;
		write(1, argv[argc - 1], arg_len);
	}
	write(1, "\n", 1);
	return (0);
}
