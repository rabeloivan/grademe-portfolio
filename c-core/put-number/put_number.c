#include <unistd.h>

// Print n in decimal on standard output, with no newline.
// n is between 0 and INT_MAX.
void	put_number(int n)
{
	char	c;

	if (n > 9)
		put_number(n / 10);
	c = (n % 10) + '0';
	write(STDOUT_FILENO, &c, 1);
}
