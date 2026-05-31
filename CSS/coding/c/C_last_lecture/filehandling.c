#include<stdio.h>
int main(){
    FILE* ptr = fopen("raghav.text","r");
    char str[100];
    if(fgets(str,100,ptr)!=NULL)
        printf("%s",str);
}