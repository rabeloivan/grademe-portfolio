int	ft_abs(int n)
{
	if (n < 0)
		return (-(n));
	return (n);
}

int	trusted_aoa(int left, int right, int tolerance)
{
	int	abs;

	abs = ft_abs((left + tolerance) - (right + tolerance));
	if (abs <= 10)
		return ((left + right) / 2);
	return (-1);
}
