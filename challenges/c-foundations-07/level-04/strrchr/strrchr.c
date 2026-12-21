#include <stddef.h>

static size_t	gm_strlen(const char *s)
{
	size_t	len;

	len = 0;
	while (s[len])
		len++;
	return (len);
}

char	*gm_strrchr(const char *s, int c)
{
	size_t	offset;

	offset = gm_strlen(s);
	while (offset && (unsigned char)s[offset] != (unsigned char)c)
		offset--;
	if ((unsigned char)s[offset] == (unsigned char)c)
		return ((char *)s + offset);
	return (NULL);
}
