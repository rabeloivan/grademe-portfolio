int	fits_in_int(long value)
{
	return ((value >= -2147483648 && value <= 2147483647) ? 1 : 0);
}
