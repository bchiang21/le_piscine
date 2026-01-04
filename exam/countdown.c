
#include <unistd.h>

void putchar(char *c)
{
    write(1, c, 1);
    write(1, "\n", 1);
}

int main(void)
{
    int i = 0;

    char *x = "acegikm";
    char *y = "BDFHJLN";

    while (x[i] && y[i])
    {
        putchar(x);
        x++;
       putchar(y);
       y++;
    }

}