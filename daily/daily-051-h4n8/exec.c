int	rejected(const int *cost, int n, int cap)
{
	int	i;
	int	sum;
	int	job;

	i = 0;
	sum = 0;
	job = 0;
	while (i < n)
	{
		sum += cost[i];
		if (sum <= cap)
			job++;
		i++;
	}
	return (n - job);
}
