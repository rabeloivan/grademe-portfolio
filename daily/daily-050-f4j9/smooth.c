void	smooth(int *out, const int *v, int n)
{
    int i;

    out[0] = v[0];
    out[n - 1] = v[n - 1];
    if (n < 3)
        return ;
    i = 1;
    while (i < n - 1)
    {
        out[i] = (v[i - 1] + v[i] + v[i + 1]) / 3;
        i++;
    }
}
