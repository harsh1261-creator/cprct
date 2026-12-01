#include <stdio.h>
int main()
{
    int a, b, c, x, y, z ;
    printf("Enter a number to check :\n");
    scanf("%d", &z);

    a = z % 10;
    y = z / 10;
    b = y % 10;
    c = y / 10;

    x = (a * a * a) + (b * b * b) + (c * c * c);
    if (x == z)
    {
        printf("its an armstrong number\n");
    }
    else
    {
        printf("Its not an armstrong number\n");
    }

    return 0;
}