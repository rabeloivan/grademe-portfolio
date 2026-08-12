int	leftmost_column(const int *grid, int w, int h)
{
	int	col;
	int	row;

	col = 0;
	while (col < w)
	{
		row = 0;
		while (row < h)
		{
			if (grid[row * col + w] == 1)
				return (col);
			row++;
		}
		col++;
	}
	return (-1);
}
