#include<stdio.h>
int main(){
    int n;
    printf("Enter the number of rows/columns : ");
    scanf("%d",&n);
    printf("Enter all the elements\n");
    int arr[n][n];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&arr[j][i]);
        }
    }
    //transpose
    for(int i=0;i<n;i++){
        for(int j=i;j<n;j++){
        
        }
    }
    // rotet
    for(int i=0;i<n;i++){
        int j = 0;
        int k = n - 1;
        while(j<k){
            // swap arr[i][j] and arr[j][i]
            int temp = arr[i][j];
            arr[i][j] = arr[j][i];
            arr[j][i] = temp;
            j++;
            k--;
        }
    }
    //out put after transpose
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    } 
    return 0;

}