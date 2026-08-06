int	distinct_keys(const int *pids, int n)
{
	int	arr[n];
	int	i;
	int	j;
	int	k;

	i = 0;
	while (i < n)
	{
		arr[i] = pids[i] % 32768;
		i++;
	}
	i = 0;
	k = 0;
	while (i < n)
	{
		j = 0;
		while (j <= i)
		{
			if (arr[i] == arr[j])
				break ;
			j++;
		}
		if (j == i)
			k++;
		i++;
	}
	return (k);
}
