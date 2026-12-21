#include <stddef.h>

char	*gm_strcpy(char *dst, const char *src)
{
	size_t	offset;

	offset = 0;
	while (src[offset])
	{
		dst[offset] = src[offset];
		offset++;
	}
	dst[offset] = '\0';
	return (dst);
}
