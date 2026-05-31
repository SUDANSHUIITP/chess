#include<stdio.h>
#include<string.h>
int main(){
    char str[40];
    scanf("%[^\n]s",str); // only firstt word will be coonsider // gets(str); // entires sentence can be input
    printf("your input was : %s",str);
    return 0;
}