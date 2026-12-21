#include <stddef.h>
#include <stdlib.h>

static void	gm_bzero(void *s, size_t n)
{
	unsigned char	*ptr;
	size_t			offset;

	ptr = (unsigned char *)s;
	offset = 0;
	while (offset < n)
	{
		ptr[offset] = 0;
		offset++;
	}
}

void	*gm_calloc(size_t nmemb, size_t size)
{
	size_t	bytes;
	void	*ptr;

	if (size > ((size_t)-1) / nmemb)
		return (NULL);
	bytes = nmemb * size;
	ptr = malloc(bytes);
	if (!ptr)
		return (NULL);
	gm_bzero(ptr, bytes);
	return (ptr);
}
