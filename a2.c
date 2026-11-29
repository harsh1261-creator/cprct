//celcius to farhe...
#include <stdio.h>
int main(){
    float c ,temp;
    printf("Enter the temperature in celcius\n");
    scanf("%f" , &c);
    temp = (c*9/5)+32;
    printf("The temperature in farheineit is %f\n" , temp);
return 0;
}