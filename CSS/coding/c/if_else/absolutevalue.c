#include <stdio.h>
int main(){
    int n; 
    printf("Entre a number : ");
    scanf("%d",&n); 
    if(n<0){   //if n is negattive
        n = n*(-1);
    
    
        printf("the absoute value is : %d",n);
    }
    return 0;
}