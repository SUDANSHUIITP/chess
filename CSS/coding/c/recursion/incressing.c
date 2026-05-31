#include<stdio.h>
void incressing(int n){
    if(n==0) return;
    printf("%d ",n);
        incressing(n+1);
        return;

    
    
}
int main(){
    int n;
    printf("Enter the number : ");
    scanf("%d",&n);
    incressing(n);
    return 0;
}