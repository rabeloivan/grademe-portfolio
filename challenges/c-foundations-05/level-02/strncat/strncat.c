#include <stddef.h>

char	*strncat(char *dst, const char *src, size_t n)
{
	size_t	i;
	size_t	j;

	i = 0;
	while (dst[i])
		i++;
	j = 0;
	while (j < n && *src)
	{
		dst[i++] = *src++;
		j++;
	}
	dst[i] = '\0';
	return (dst);
}
