#include<stdio.h>
int maim(){
    int l;
    printf("Enter breadth : ");
    scanf("%d",&l);
    int b;
    printf("Enter breath : ");
    scanf("%d",&b);
    int a = l*b;
    int p = 2 * (l + b);
    if(a>b){
        printf("Area is greather than perimeter");

    }
    else{
        printf("Area is not greather than perimeter");
    }
    return 0;

}