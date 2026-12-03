#include <stdio.h>
int main(){
    int n,i;
    scanf("%d" , &n);
    for(i=n;i>0;i--){
        printf("%d X %d = %d\n",n,i,n*i);
    }
    return 0;

}