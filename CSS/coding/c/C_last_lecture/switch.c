#include<stdio.h>
int main(){
    int n;
    printf("enter day  number (1-7) : ");
    scanf("%d",&n);
    switch(n){
        case 1:
        printf("Monday\n");
        case 2:
        printf("Tuesday\n");
        case 3:
        printf("wednesday\n");
        case 4:
        printf("Thursday\n");
        case 5:
        printf("Friday\n");
        case 6:
        printf("Saturday\n");
        case 7:
        printf("Sunday\n");
        default:
        printf("Invalid Day Number!");
    }

}