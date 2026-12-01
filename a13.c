#include <stdio.h>
int main(){
    int n,or,rem,rev=0;
    printf("enteer the number :\n");
    scanf("%d" , &n);
    or=n;
    if(n<0){
        printf("not valid\n");
        return 0;
    }
    for(;n!=0;n/=10){
        rem=n%10;
        rev=rev*10+rem;
    }
    if(or==rev){
        printf("its a pallindorme\n");
    }
    else{
        printf("its not a pallindrome");
    }



    return 0;

}