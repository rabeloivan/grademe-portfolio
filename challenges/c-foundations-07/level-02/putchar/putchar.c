#include <unistd.h>

int	gm_putchar(int c)
{
	unsigned char	uc;

	uc = (unsigned char)c;
	write(STDOUT_FILENO, &uc, 1);
	return (c);
}
