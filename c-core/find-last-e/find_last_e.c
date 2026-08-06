#include <unistd.h>

int	main(int argc, char **argv)
{
	int	arg_len;

	if (argc != 2)
		write(1, "e\n", 2);
	if (argc == 2)
	{
		arg_len = 0;
		while (argv[1][arg_len])
			arg_len++;
		arg_len--;
		while (arg_len >= 0)
		{
			if (argv[1][arg_len] == 'e')
			{
				write(1, &argv[1][arg_len], 1);
				break ;
			}
			arg_len--;
		}
		write(1, "\n", 1);
	}
	return (0);
}
