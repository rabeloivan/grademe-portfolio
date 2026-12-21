#include <stdarg.h>
#include <unistd.h>
#include <stdbool.h>
#include <limits.h>

#define ERROR -1
#define HEX "0123456789abcdef"
#define TYPESET "csdx%"

static int	gm_putchar(char c)
{
	if (write(STDOUT_FILENO, &c, 1) != 1)
		return (ERROR);
	return (1);
}

static int	gm_putstr(const char *s)
{
	size_t	offset;

	if (!s)
		s = "(null)";
	offset = 0;
	while (s[offset])
	{
		if (gm_putchar(s[offset]) == ERROR)
			return (ERROR);
		offset++;
	}
	return ((int)offset);
}

static int	gm_putnbr(int nbr)
{
	long	num;
	int		count;
	int		written;

	num = (long)nbr;
	if (num < 0)
	{
		num = -num;
		if (gm_putchar('-') == ERROR)
			return (ERROR);
	}
	count = 0;
	if (num > 9)
	{
		count = gm_putnbr(num / 10);
		if (count == ERROR)
			return (ERROR);
	}
	written = gm_putchar((num % 10) + '0');
	if (written == ERROR)
		return (ERROR);
	return (count + written + (nbr < 0));
}

static int	gm_puthex(unsigned int nbr)
{
	int	count;
	int	written;

	count = 0;
	if (nbr >= 16)
	{
		count = gm_puthex(nbr / 16);
		if (count == ERROR)
			return (ERROR);
	}
	written = gm_putchar(HEX[nbr % 16]);
	if (written == ERROR)
		return (ERROR);
	return (count + written);
}

static int	gm_dispatch(char type, va_list *ap)
{
	if (type == 'c')
		return (gm_putchar(va_arg(*ap, int)));
	if (type == 's')
		return (gm_putstr(va_arg(*ap, char *)));
	if (type == 'd')
		return (gm_putnbr(va_arg(*ap, int)));
	if (type == 'x')
		return (gm_puthex(va_arg(*ap, unsigned int)));
	return (gm_putchar('%'));
}

static bool	gm_is_valid_type(char type)
{
	size_t	offset;

	offset = 0;
	while (TYPESET[offset] && TYPESET[offset] != type)
		offset++;
	if (TYPESET[offset] == type)
		return (true);
	return (false);
}

int	mini_printf(const char *format, ...)
{
	va_list	ap;
	int		count;
	int		written;

	if (!format)
		return (ERROR);
	va_start(ap, format);
	count = 0;
	written = 0;
	while (*format && written != ERROR)
	{
		if (*format == '%' && gm_is_valid_type(*(format + 1)))
		{
			format++;
			written = gm_dispatch(*format, &ap);
		}
		else
			written = gm_putchar(*format);
		count += written;
		format++;
	}
	va_end(ap);
	if (written == ERROR)
		return (ERROR);
	return (count);
}
