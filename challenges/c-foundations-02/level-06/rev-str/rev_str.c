int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char *rev_str(char *str)
{
	int		i;
	int		str_len;
	char	tmp;

	i = 0;
	str_len = ft_strlen(str);
	while (i < str_len - 1)
	{
		tmp = str[i];
		str[i] = str[str_len - 1];
		str[str_len - 1] = tmp;
		i++;
		str_len--;
	}
	return (str);
}
