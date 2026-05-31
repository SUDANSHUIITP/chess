#include<stdio.h>
void greeting(int n){   //greeting k jagh pe incressing or decressing print kar skte hai
    for(int  i=1;i<=n;i++){
        printf("Good boy\n");
    }
    return 0;
}
int main(){
    int n;
    printf("Enter the number : ");
    scanf("%d",&n);
    greeting(n);
    return 0;
}