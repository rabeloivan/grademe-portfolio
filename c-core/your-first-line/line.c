#include <unistd.h>

int main(void)
{
    write(STDOUT_FILENO, "I write C.\n", 11);
    return (0);
}
