#include <stddef.h>

char	*gm_strncpy(char *dst, const char *src, size_t n)
{
	size_t	offset;

	if (n == 0)
		return (dst);
	offset = 0;
	while (offset < n && src[offset])
	{
		dst[offset] = src[offset];
		offset++;
	}
	while (offset < n)
	{
		dst[offset] = '\0';
		offset++;
	}
	return (dst);
}
