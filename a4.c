//calculate the pass fail ratio
#include <stdio.h>
int main(){
    float sub1,sub2,sub3 , total;
    printf("Enter Your Marks in sub1 :\n" , sub1);
    scanf("%f" , &sub1);
    printf("Enter Your Marks in sub2 :\n" , sub2);
    scanf("%f" , &sub2);
    printf("Enter Your Marks in sub3 :\n" , sub3);
    scanf("%f" , &sub3);
    total = (sub1+sub2+sub3)/ 3.0;
    if(total<40||sub1<33||sub2<33||sub3<33){
        printf("YOU ARE FAILED !\n");
    }else{
        printf("YOU ARE PASSED\n");
    }


    
    
    





    return 0;
}