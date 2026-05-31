#include<stdio.h>
int maze2(int n, int m){
    int rightways =  0;
    int downways = 0;
    if(n==1 && n==1) return 1;
    if(n==1){
        rightways += maze2(n,m-1);
    }
    if(m==1){
        downways += maze2(n-1,m);
    }
    if(n>1 && m>1){
        rightways += maze2(n,m-1);
        downways += maze2(n-1,m);
    }
    int totalways = rightways +downways;
    return totalways;

    
}
int main(){
    int n; // no of rows
    printf("Enter no of rows of the number of maze2 : ");
    scanf( "%d", &n );
    int m;
    printf("Enter no  of columns of the number of maze2 : ");
    scanf("%d",&m);
    int noOfways = maze2(1,1,n,m);
    printf("%d",&m);
    return 0;
}