#include <stdlib.h>
#include <stddef.h>

char *gm_strdup(const char *src)
{
	size_t	len;
	char	*dup;

	len = 0;
	while (src[len])
		len++;
	dup = malloc(len * sizeof(char));
	if (!dup)
		return (NULL);
	len = 0;
	while (src[len])
	{
		dup[len] = src[len];
		len++;
	}
	dup[len] = '\0';
	return (dup);
}
