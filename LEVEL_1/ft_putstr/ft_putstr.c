#include <unistd.h>
void    ft_putcahr(int c)
{
    write(1 , &c, 1);
}
void    ft_putstr(char *str)
{
    while(*str)
    {
        ft_putcahr(*str);
        str++;
    }
}