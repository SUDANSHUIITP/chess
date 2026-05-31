#include<stdio.h>
int main(){
    float p,r,t,si;
    printf("Enter the p amount : ");
    scanf("%f",&p);
    printf("Enter the r of interest : ");
    scanf("%f",&r);
    printf("Enter the time(in year)");
    scanf("%f",&t);
    si = p*r*t/100;
    printf(" %f",si);
    return 0;
}