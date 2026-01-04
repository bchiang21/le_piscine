
// Factorisation, but using recursion


#include <unistd.h>
#include <stdio.h>

int recurse(int n)
{


}

int main(void)
{
    int number = 10;
    int result;

    recurse(number);

    if (number > 0)
    {
        result = result * recurse(number);
    }
    printf("%n", result);
}