#include<stdio.h>
int main(){
    int n;
    printf("Enter no. of rows : ");
    scanf("%d",&n);
    // A B C D
    // A B C D
    // A B C D
    // A B C D
    for(int i=1;i<=n;i++){
      int a = 1;
     for(int j=1;j<=n;j=j++){
        int d = a + 64;
        printf("%d",a+64);
        a++;
      }
      printf("\n");
    }
    return 0;
}