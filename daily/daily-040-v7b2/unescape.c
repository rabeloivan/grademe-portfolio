int	decoded_len(const char *s)
{
	int	i;
	int	len;

	i = 0;
	len = 0;
	while (s[i])
	{
		if (s[i] == '\\')
			i++;
		len++;
		i++;
	}
	return (len);
}
