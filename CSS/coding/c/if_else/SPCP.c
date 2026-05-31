#include<stdio.h>
int main(){
    int cp; // dabba
    printf("Enter cost price : ");
    scanf("%d",&cp);
     int sp; // dabba
      printf("Enter selling price : ");
       scanf("%d",&cp);
       if(sp>cp){
        printf("profit");
       }
       if(cp>sp){
        printf("Loss");
       }
       if(sp==cp){
        printf("To profit,no loss");

       }
    return 0;
}