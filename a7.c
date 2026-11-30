//To determine whether the given character is lower case or upper case
#include <stdio.h>
int main(){
    char ch;
    printf("Enter the Character : \n");
    scanf("%c",&ch);

    if(ch>='a'&&ch<='z'){
        printf("ITS A LOWERCASE\n");
    }else{
        printf("ITS A UPPERCASE\n");
    }
    


return 0;
}