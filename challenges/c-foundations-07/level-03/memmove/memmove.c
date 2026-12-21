#include <stddef.h>

void	*gm_memmove(void *dst, const void *src, size_t n)
{
	unsigned char		*dst_ptr;
	const unsigned char	*src_ptr;
	size_t				offset;

	dst_ptr = (unsigned char *)dst;
	src_ptr = (const unsigned char *)src;
	if (dst_ptr < src_ptr)
	{
		offset = 0;
		while (offset < n)
		{
			dst_ptr[offset] = src_ptr[offset];
			offset++;
		}
	}
	else
	{
		offset = n;
		while (offset--)
			dst_ptr[offset] = src_ptr[offset];
	}
	return (dst);
}
