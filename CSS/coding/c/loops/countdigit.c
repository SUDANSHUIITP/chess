#include<stdio.h>
int main (){
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);
    int count = 0;
    while(n!=0){
        count++;
    }
    printf("The no of digits are %d",count);
    return 0;
}