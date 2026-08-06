unsigned int lcm(unsigned int a, unsigned int b)
{
	int	biggest;

	if (a == 0 || b == 0)
		return (0);
	biggest = a;
	if (b > a)
		biggest = b;
	while (biggest % a != 0 || biggest % b != 0)
		biggest++;
	return (biggest);
}
