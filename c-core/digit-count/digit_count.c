int digit_count(int n)
{
    int     count;
    long    long_n;
    
    if (n == 0)
        return (1);
    count = 0;
    long_n = (long)n;
    if (long_n < 0)
        long_n = -long_n;
    while (long_n > 0)
    {
        long_n /= 10;
        count++;
    }
	return (count);
}
