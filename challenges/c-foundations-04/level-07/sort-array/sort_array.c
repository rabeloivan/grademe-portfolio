void    sort_array(int *tab, unsigned int size)
{
    unsigned int    i;
    unsigned int    j;
    int             aux;

    if (size > 0)
    {
        i = 0;
        while (i < size - 1)
        {
            j = i + 1;
            while (j < size)
            {
                if (tab[i] > tab[j])
                {
                    aux = tab[i];
                    tab[i] = tab[j];
                    tab[j] = aux;
                }
                j++;
            }
            i++;
        }
    }
}
