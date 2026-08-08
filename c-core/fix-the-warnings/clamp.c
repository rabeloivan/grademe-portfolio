int	clamp(int v, int lo, int hi)
{
	if (v < lo || lo > hi)
		return (lo);
	if (v > hi)
		return (hi);
	return (v);
}
