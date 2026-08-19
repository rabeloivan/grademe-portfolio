int	neighbours_at_risk(const int *cells, int w, int h, int row)
{
	int	count;
	int	i;
	int	limit;

	count = 0;
	if (row > 0)
	{
		i = (row - 1) * w;
		limit = i + w;
		while (i < limit)
		{
			if (cells[i] == 1)
				count++;
			i++;
		}
	}
	if (row < h - 1)
	{
		i = (row + 1) * w;
		limit = i + w;
		while (i < limit)
		{
			if (cells[i] == 1)
				count++;
			i++;
		}
	}
	return (count);
}
