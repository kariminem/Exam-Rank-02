#include <unistd.h>
void    ft_putchar(int c)
{
    write(1, &c, 1);
}
void    ft_putstr(char *str)
{
    while(*str)
        {
            ft_putchar(*str);
            str++;
        }
}

void print_nums()
{
    int i = 1;
    while (i <= 100)
    {
        if ((i % 3 == 0) && (i % 5 == 0))
            ft_putstr("fizzbuzz\n");
        else if (i % 3 == 0)
            ft_putstr("fizz\n");
        else if (i % 5 == 0)
            ft_putstr("buzz\n");
        else
            {
                if (i == 100)
                    ft_putstr("100\n");
                else if (i >= 10)
                {
                    ft_putchar((i / 10) + '0');
                    ft_putchar((i % 10) + '0');
                }
                else
                    ft_putchar(i + '0');
                ft_putchar('\n');
            }
        i++;
    }
}
int main()
{
    print_nums();
}