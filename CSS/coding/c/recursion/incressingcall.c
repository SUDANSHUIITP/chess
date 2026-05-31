#include<stdio.h>
void decressing(int n){
    if(n==0) return;// base case
    
        decressing(n-1);//call
        printf("%d\n ",n);//code
        return;

    
    
}
int main(){
    int n;
    printf("Enter the number : ");
    scanf("%d",&n);
    decressing(n);
    return 0;
}