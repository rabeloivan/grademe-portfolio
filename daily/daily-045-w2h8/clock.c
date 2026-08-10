int	valid_time(int hh, int mm, int ss)
{
	if (hh == 23 && mm == 59 && ss == 60)
		return (1);
	if ((hh >= 0 && hh <= 23) && (mm >= 0 && mm <= 59) && (ss >= 0 && ss <= 59))
		return (1);
	return (0);
}
