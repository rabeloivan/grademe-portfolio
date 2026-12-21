#include <unistd.h>

static void    put_char(char c)
{
    write(STDOUT_FILENO, &c, 1);
}

static void    put_number(int number)
{
    if (number > 9)
        put_number(number / 10);
    put_char((number % 10) + '0');
}

int main(int argc, char **argv)
{
    (void)argv;
    if (argc == 1)
	   put_number(0);
    else
        put_number(argc - 1);
    put_char('\n');
    return (0);
}
