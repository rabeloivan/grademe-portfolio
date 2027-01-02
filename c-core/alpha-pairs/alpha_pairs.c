#include <stddef.h>
#include <unistd.h>
#include <stdbool.h>

#define ALPHABET "abcdefghijklmnopqrstuvwxyz"

int main(void)
{
    size_t  pos;
    char    letter;
    
    pos = 0;
    while (ALPHABET[pos])
    {
        if (pos % 2 == 0)
        {
            letter = ALPHABET[pos];
            write(STDOUT_FILENO, &letter, 1);
            write(STDOUT_FILENO, &letter, 1);
        }
        else
        {
            letter = ALPHABET[pos] - ('a' - 'A');
            write(STDOUT_FILENO, &letter, 1);
            write(STDOUT_FILENO, &letter, 1);
        }
        pos++;
    }
    write(STDOUT_FILENO, "\n", 1);
	return (0);
}
