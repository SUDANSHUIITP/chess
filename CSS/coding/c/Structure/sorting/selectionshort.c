#include<stdio.h>
#include<Limits.h>
int main(){
    int arr[7] = {7,5,6,3,2,6,1};
    int n = 7;
    printf("Unshorted Array : \n");
    for(int i=0;i<n;i++){
        printf( "%d ",arr[i]);
    }
    //selestion sort
    for(int i =0;i<n-1;i++){
        int min = INT_MAX;
        int minidx = -1;
        for(int j=i;j<=n-1;j++){
            if(min>arr[j]){
                min = arr[j];
                minidx  = j;
            }

        }
        int temp = arr[minidx];
         arr[minidx]=arr[i];
         arr[i] = temp;
    }


    printf(" \n ");
    printf("Shorted Array : \n");
    for(int i=0;i<n;i++){
        printf("%d",arr[i]);
        
    }
    return 0;
}