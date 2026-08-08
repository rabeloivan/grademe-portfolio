int	ft_strncmp(const char *s1, const char *s2)
{
	int	i;

	i = 0;
	while (*s1 || *s2)
	{
		if (*s1 != *s2)
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		s1++;
		s2++;
		i++;
	}
	return (0);
}

int	is_default(const char *user, const char *pass)
{
	if ((!ft_strncmp(user, "root") && !ft_strncmp(pass, "root"))
		|| (!ft_strncmp(user, "admin") && !ft_strncmp(pass, "admin")))
		return (1);
	if ((!ft_strncmp(user, "root") && !ft_strncmp(pass, "12345"))
		|| (!ft_strncmp(user, "admin") && !ft_strncmp(pass, "password")))
		return (1);
	return (0);
}
