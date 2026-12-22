#include <unistd.h>
#include <stddef.h>

#define HEX "0123456789abcdef"

static unsigned int	gm_atoui(const char *nptr)
{
	size_t			pos;
	unsigned int	res;

	pos = 0;
	res = 0;
	while (nptr[pos] >= '0' && nptr[pos] <= '9')
	{
		res = (res * 10) + (nptr[pos] - '0');
		pos++;
	}
	return (res);
}

static void	gm_putchar(char c)
{
	write(STDOUT_FILENO, &c, 1);
}

static void	gm_puthex(unsigned int n)
{
	if (n >= 16)
		gm_puthex(n / 16);
	gm_putchar(HEX[n % 16]);
}

int	main(int argc, char **argv)
{
	unsigned int	n;

	if (argc == 2)
	{
		n = gm_atoui(argv[1]);
		gm_puthex(n);
	}
	else
		write(STDOUT_FILENO, "wrong number of arguments", 25);
	gm_putchar('\n');
	return (0);
}
