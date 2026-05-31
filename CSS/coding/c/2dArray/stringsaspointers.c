#include<stdio.h>
#include<string.h>
int main(){
    char str[] = "Collage wallah";
    // char* ptr = str; // ptr now points to str[0]

    char* p = str;  
    *p = 'p';
    printf("%s",str);
    return  0;
}