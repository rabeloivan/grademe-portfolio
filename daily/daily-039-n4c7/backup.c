#include <stdio.h>

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (i < n && (s1[i] || s2[i]))
	{
		if (s1[i] != s2[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		i++;
	}
	return (0);
}

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	under_backup_root(const char *path)
{
	int	i;

	i = 0;
	while (path[i])
	{
		if (ft_strncmp((char *)path, "/var/opt/backup/", ft_strlen("/var/opt/backup/")) == 0
			&& ft_strlen((char *)path) > ft_strlen("/var/opt/backup/"))
			return (1);
		i++;
	}
	return (0);
}
