// To Check a year is leap year or not...
#include <stdio.h>
int main()
{
    int year;
    printf("Enter The year : \n");
    scanf("%d", &year);
    if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0)
    {
        printf("ITS A LEAP YEAR\n");
    }
    else
    {
        printf("ITS NOT A LEAP YEAR\n");
    }

    return 0;
}