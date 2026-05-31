#include<stdio.h>
int main(){
    float radius;
    
    printf("Enter the radius of the circle: ");
    scanf("%f", &radius);
    float pi=3.14;
    float area = pi * radius * radius;
    printf("area of triamgle : %f",area);
}