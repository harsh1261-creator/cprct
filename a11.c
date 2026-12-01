#include <stdio.h>
int main()
{
    int sum = 0, num, temp;
    printf("Enter The Number \n");
    scanf("%d", &num);
    if (num <= 0)
    {
        printf("please enter a valid number \n");
        return 1;
    }
    for (temp = num; temp > 0; temp /= 10)
    {
        sum += temp % 10;
    }
    if (num%sum==0)
    {
        printf("its a harshad number\n");
    }
    else
    {
        printf("its not a harshad number\n");
    }

    return 0;
}