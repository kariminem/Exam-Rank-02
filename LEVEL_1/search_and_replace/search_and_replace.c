#include <unistd.h>
void    ft_putchar(int c)
{
    write(1, &c, 1);
}
int ft_strlen(char *str)
{
    int i = 0;
    while (*str)
    {
        str++;
        i++;
    }
    return (i);
}
void    search_and_replace(char *str, char *c, char *x)
{
    int i = 0;
    if (ft_strlen(c) > 1 || ft_strlen(x) > 1)
        return ;
    while (str[i])
    {
        if (str[i] == *c)
            {
                ft_putchar(*x);
            }
        else
            ft_putchar(str[i]);
        i++;
    }
}

int main(int argc, char **argv)
{
    if (argc == 4)
    {
        if (argv[2][0] && argv[3][0])
            search_and_replace(argv[1], argv[2], argv[3]);
    }
    ft_putchar('\n');
}