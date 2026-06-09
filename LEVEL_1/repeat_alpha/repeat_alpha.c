#include <unistd.h>

void    ft_putchar(int c)
{
    write (1, &c, 1);
}

int get_alpha_index(int c)
{
    int x = 0;
    if (c >= 'a' && c <= 'z')
        x = c - 96;
    else if (c >= 'A' && c <= 'Z')
        x = c - 64;
    return (x);
}

void    repeat_alpha(char *str)
{
    int x = 0;
    while (*str)
    {
        x = get_alpha_index(*str);
        int i = 0;
        while (i < x)
        {
            ft_putchar(*str);
            i++;
        }
        if (x == 0)
            ft_putchar(*str);
        str++;
    }
}

int main(int argc, char **argv)
{
    if (argc == 2)
        repeat_alpha(argv[1]);
    ft_putchar('\n');
}
