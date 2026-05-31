#include<stdio.h>
int main(){
    int a;
    scanf("%d",&a);
    char ch; // operand
    scanf("%c", &ch); 
    int b;
    scanf( "%d", &b );
    // if(ch=='+')
    //     printf("%d",a+b);
    // if(ch=='_')
    // printf("%d",a-b);
    // if(ch=='*')
    //     printf("%d",a*b);
    // if(ch=='/')
    //     printf("%f",(float)a/b);
    // return 0;
    switch (ch) {
        case '+':
            printf("%d",a+b);
            break;
        case '_':                     
            printf("%d",a-b);
            break;
        case '*':
            printf("%d",a*b);
            break;
        case '/':
           printf("%f",(float)a/b);
           break;
        default:
            printf("Invalid Operator");
    }
    
    
}