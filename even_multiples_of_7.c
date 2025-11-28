#include <stdio.h>

int main()
{
    int n = 1;       // counter
    int multiple;    // declare variable to store the multiple

    printf("The first 10 multiples of 8 are:\n");

    while (n <= 10)
    {
        multiple = 8 * n;
        printf("%d x 8 = %d\n", n, multiple);
        n++;
    }

    return 0;
}
