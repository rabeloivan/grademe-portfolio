int	first_bad_step(const int *step_ok, int n)
{
	int	i;

	i = 0;
	while (i < n)
	{
		if (!step_ok[i])
			return (i);
		i++;
	}
	return (-1);
}
