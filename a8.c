//Armstrong number check code...
#include <stdio.h>
int main(){
    int a,b,c,x,y,f;
    printf("Enter a Number :\n");
    scanf("%d" , &f);
    a = f%10;
    y = f/10;
    b = y%10;
    c=y/10;

    x = (a*a*a)+(b*b*b)+(c*c*c);
    if(x==f){
        printf("IT's an armstrong number\n");
    }else{
        printf("Its not an armstrong number\n");
    }





    return 0;
}