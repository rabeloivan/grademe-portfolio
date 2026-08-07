int	average(const int *a, int n)
{
	int	i;
	int	sum;

	sum = 0;
	i = 0;
	if (n == 0)
		return (0);
	while (i < n)
	{
		sum = sum + a[i];
		i++;
	}
	return (sum / n);
}
