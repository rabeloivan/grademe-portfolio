int	index_value(const int *num, const int *den, int n)
{
	int	sum;
	int	i;

	sum = 0;
	i = 0;
	while (i < n)
	{
		sum += (num[i] + (den[i] / 2)) / den[i];
		i++;
	}
	return (sum);
}
