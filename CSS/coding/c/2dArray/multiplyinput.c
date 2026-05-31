#include<stdio.h>
int main(){
    // first matrix order
    int m;
    printf("Enter no of rows of 1st matrix : ");
    scanf("%d",&m);
    int n;
    printf("Enter no of colums of 1st matrix : ");
    scanf("%d",&m);
    int a[m][n];
    // input the first matrix
    printf("\n Enter element of 1st matrix : ");
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&a[i][j]);

        }
    }


    // second matrix order
    int p;
    printf("Enter number of rows of 2nd matrix : ");
    scanf("%d",&p);
    int q;
    printf("Enter the number of columns of 2nd matrix : ");
    scanf("%d",&q);
    int b[p][q];
    // input the second matrix
    printf("\n Enter element of 2nd matrix : ");
    for(int i=0;i<p;i++){
        for(int j=0;j<q;j++){
            scanf("%d",&b[i][j]);

        }
    }
    //check
    if(n!=p){
        printf("The matrices cannot be multiplied");
    }
    return 0;
}