#include<stdio.h>
int main(){
    int n;
    printf("enter a number : ");
    scanf("%d",&n);
    int m;
    printf("enter number columns : ");
    scanf("%d",&m);
    // *******.....upto n no of stars
    for(int i=1;i<=n;i++){//outer loop -> no of stars in each lines
       for(int i=1;i<=m;i++){//inner loop -> no of stars in each lines
           printf("*");
       }
        printf("\n");
    }
    return 0;

}
