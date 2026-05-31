#include<stdio.h>
int main(){
    float principle,rate,time,si; // 4 dabbe create ho jaate
    printf("Entre principle : ");
    scanf("%f",&principle);
    printf("Entre Rate : ");
    scanf("%of",&rate);
    printf("Enter Time : ");
    scanf("%f",&time);
    si = (principle*rate*time)/100;
    printf("Your simple interest is : %f",si);
    return 0;
}