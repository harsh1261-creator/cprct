//pallindrome number check code..
#include <stdio.h>
int main(){
    int original , rem ,num,reverse=0;
    printf("Enter the Number ;\n");
    scanf("%d" , &num);
    original=num;
    if(num<=0){
        printf("enter a validate number\n");
        return 1;
    }
    for(;num!=0;num/=10){
        rem=num%10;
        reverse = reverse*10+rem;
        
    }
    if(original==reverse){
        printf("its a pallindorme number\n");
    }else{
        printf("its not a pallindrome number\n");
    }




    return 0;
}