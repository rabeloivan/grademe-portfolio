#include <unistd.h>

static void	print_hex_byte(unsigned char byte)
{
	char	hex[3];
	char	*digits;

	digits = "0123456789abcdef";
	hex[0] = digits[byte / 16];
	hex[1] = digits[byte % 16];
	hex[2] = ' ';
	write(STDOUT_FILENO, hex, 3);
}

static void	print_ascii_byte(unsigned char byte)
{
	char	c;

	if (byte >= 32 && byte <= 126)
		c = byte;
	else
		c = '.';
	write(STDOUT_FILENO, &c, 1);
}

static void	print_row(unsigned char *addr, unsigned int row_size)
{
	unsigned int	i;

	i = 0;
	while (i < 16)
	{
		if (i < row_size)
			print_hex_byte(addr[i]);
		else
			write(STDOUT_FILENO, "   ", 3);
		i++;
	}
	write(STDOUT_FILENO, " ", 1);
	i = 0;
	while (i < row_size)
	{
		print_ascii_byte(addr[i]);
		i++;
	}
	write(STDOUT_FILENO, "\n", 1);
}

void	*hex_dump(void *addr, unsigned int size)
{
	unsigned char	*bytes;
	unsigned int	offset;
	unsigned int	row_size;

	bytes = (unsigned char *)addr;
	offset = 0;
	while (offset < size)
	{
		row_size = size - offset;
		if (row_size > 16)
			row_size = 16;
		print_row(bytes + offset, row_size);
		offset += row_size;
	}
	return (addr);
}
