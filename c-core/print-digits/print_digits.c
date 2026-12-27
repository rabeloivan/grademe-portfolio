#include <unistd.h>

void print_digits(void)
{
    write(STDOUT_FILENO, "0123456789", 10);
}
