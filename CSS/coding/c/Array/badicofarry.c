#include<stdio.h>
int main(){
    int arr[5];
    for(int i=0;i<=4;i++){
        printf("Enter element number :%d",i+1);
        
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<5;i++){
        printf("%d",arr[i]);
    }
    
    // int arr[5] = {1,2,3,4,5,};
    // printf("%d",arr[2]);
 //in float
    // float arr[5] = {1.2,2.4,5.3,7.6,9.8};
    // printf("%f",arr[3]);
    // char
    // char arr[4] = {'#','$','%','&'};
    // printf("%c",arr[0]);
    return  0;
}