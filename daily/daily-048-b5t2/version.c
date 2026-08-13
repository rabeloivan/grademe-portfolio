int	is_vulnerable(const int *installed, const int *fixed, int parts)
{
	int	i;

	i = 0;
	while (i < parts && installed[i] == fixed[i])
		i++;
	if (installed[i] < fixed[i])
		return (1);
	return (0);
}
