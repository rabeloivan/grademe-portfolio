#include <stddef.h>

char	*strncpy(char *dst, const char *src, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n && *src)
		dst[i++] = *src++;
	while (i < n)
		dst[i++] = '\0';
	return (dst);
}
