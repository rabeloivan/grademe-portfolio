int max(int *tab, unsigned int len)
{
    unsigned int    max;
    unsigned int    i;

    if (!tab || len == 0)
        return (0);
    max = 0;
    i = 0;
    while (i < len)
    {
        if (tab[i] >= tab[max])
            max = i;
        i++;
    }
    return (tab[max]);
}
