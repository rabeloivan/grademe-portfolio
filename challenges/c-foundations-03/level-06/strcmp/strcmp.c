#include <stddef.h>

int gm_strcmp(const char *s1, const char *s2)
{
	size_t	pos;

	pos = 0;
	while (s1[pos] && s1[pos] == s2[pos])
		pos++;
	if (s1[pos] != s2[pos])
		return ((unsigned char)s1[pos] - (unsigned char)s2[pos]);
	return (0);
}
