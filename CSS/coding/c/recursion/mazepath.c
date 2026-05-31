#include<stdio.h>
int maze(int cr,int cc,int er,int ec){
    int rightways = 0;
    int downways = 0;
    if(cr==er && cc==ec) return 1;
    if (cr ==er){ // only rightways call
        rightways += maze(cr,cc+1,er,ec);

    }
    if(cc==ec){
        downways += maze(cr+1,cc,er,ec);
    }
    if(cr<er && cc<ec){
        rightways += maze(cr,cc+1,er,ec);
        downways += maze(cr+1,cc,er,ec);
    }
}
int main(){
    int n; // no of rows
    printf("Enter no of rows of the number of maze : ");
    scanf( "%d", &n );
    int m;
    printf("Enter no  of columns of the number of maze : ");
    scanf("%d",&m);
    int noOfways = maze(1,1,n,m);
    printf("%d",&m);
    return 0;
}