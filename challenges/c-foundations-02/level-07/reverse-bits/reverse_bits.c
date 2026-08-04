unsigned char reverse_bits(unsigned char byte)
{
	int				i;
	unsigned char	res;

	i = 8;
	res = 0;
	while (i--)
	{
		res <<= 1;
		res |= (byte & 1);
		byte >>= 1;
	}
	return (res);
}
