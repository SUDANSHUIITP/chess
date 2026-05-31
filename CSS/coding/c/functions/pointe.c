#include<stdio.h>
int main(){
    int a = 25;
    int* x = &a;
    // VVIP ->  *x = 7; // a is changed.
    int** y = &x; // %p se address print hota hai
    int*** z = &y;
    printf("%d\n",a);
    printf("%d\n",*x);// %p se address print
    printf("%d\n",**y);
    printf("%d\n",***z);

    return 0;
}