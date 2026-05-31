#include<stdio.h>
#include<string.h>
int main(){
    struct book{
        char name[5];
        int noOfpages;
        float price;
    } a,b,c;

    a.noOfpages = 100;
    a.price = 411.5;
    strcpy(b.name,"Secret Seven");

    b.noOfpages = 200;
    b.price = 100.4;
    strcpy(b.name,"Famous Five");

    printf("%d\n",b.noOfpages);
    printf("%f\n",a.price);
    printf("%s\n",b.name);
    return 0;
}