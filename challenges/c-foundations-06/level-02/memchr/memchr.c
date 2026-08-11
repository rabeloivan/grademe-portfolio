#include <stddef.h>

void	*memchr(const void *s, int c, size_t n)
{
	char			*str;
	unsigned char	uc;
	size_t			i;

	str = (char *)s;
	uc = (unsigned char)c;
	i = 0;
	while (i < n)
	{
		if (str[i] == uc)
			return (str + i);
		i++;
	}
	return (NULL);
}
