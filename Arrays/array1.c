#include <stdio.h>
int main(){
 int marks[1];
    int i;
    /*marks[0]=78;
    marks[1]=89;
    marks[2]=67;
    marks[3]=78;
    marks[4]=89;
    marks[5]=67;*/
    
    for( i=0;i<7;i++){
        printf("enter the value of %d element of the array\n",i);
        scanf("%d" , &marks[i]);
    }
    for ( i = 0; i < 7; i++)
    {
        printf("the value of %d element of  the array  %d\n" , i ,marks[i]);
    }
    
    return 0;
}