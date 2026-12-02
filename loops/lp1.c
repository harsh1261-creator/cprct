// multiplication table of N..
#include <stdio.h>
int main()
{
    int i,n;
    printf("Enter A number To print its table :\n");
    scanf("%d", &n);
    for (i = 0; i < 11; i++)
    {
        printf(" %d X %d = %d  \n",n,i,n*i);
    }

    return 0;
}