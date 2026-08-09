int	reachable(const int *base, const int *size, int n, int addr)
{
	int	i;
	int	j;
	int	limit;

	if (!base || !size || !n)
		return (0);
	i = 0;
	while (i < n)
	{
		j = base[i];
		limit = j + (size[i] - 1);
		while (j <= limit)
		{
			if (addr == j)
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}
