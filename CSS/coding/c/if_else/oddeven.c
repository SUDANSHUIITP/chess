#include <stdio.h>
int main(){
    int n; // daba ban gaya
    printf("Entre a number : ");
    scanf("%d",&n); // daba me valu dal di, n = 7
    if(n%2==0){  // even
        printf("Even number");
    }
    else{
        printf("odd number");
    }
    return 0;
}
