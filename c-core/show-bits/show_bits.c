#include <unistd.h>

void    show_bits(unsigned char byte)
{
    int             i;
    unsigned char   c;
    
    i = 7;
    while (i >= 0)
    {
        c = ((byte >> i) & 1) + '0';
        write(1, &c, 1);
        i--;
    }
}
