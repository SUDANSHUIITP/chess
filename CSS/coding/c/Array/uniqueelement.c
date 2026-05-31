#include<stdio.h>
#include<stdio.h>
int main(){
    int arr[7] = {1,3,6,1,1,2,3};
    for(int i=0;i<=6;i++){
        bool flag = flase;
        for(int j=i+1;j<=6;j++){
            if(arr[i] == arr[j]){
                flag = true;
            } 
        }
        if(flag[i]==arr[j]){
            printf("%d ",arr[i]);
            break;
        }
    }
}