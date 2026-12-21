#include <stddef.h>

void	*gm_memcpy(void *dst, const void *src, size_t n)
{
	unsigned char		*dst_ptr;
	const unsigned char	*src_ptr;
	size_t				offset;

	dst_ptr = (unsigned char *)dst;
	src_ptr = (const unsigned char *)src;
	offset = 0;
	while (offset < n)
	{
		dst_ptr[offset] = src_ptr[offset];
		offset++;
	}
	return (dst);
}
