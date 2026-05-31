#include<stdio.h>
#include<string.h>
int main(){
    typedef struct cricketer{
        char name[15];
        int age;
        int noOfMatches;
        float average;
    }cricketer ;

// 3 crickrters
cricketer arr[3];
for(int i=0;i<3;i++){
    scanf("%[^\n]s",arr[i].name);
    scanf("%d",&arr[i].age);
    scanf("%d",&arr[i].noOfMatches);
    scanf("%f",&arr[i].average);

}

for(int i=0;i<3;i++){
    printf("Name : %[^\n]s",arr[i].name);
    printf("Age : %d\n",&arr[i].age);
    printf("Number of matches : %d\n",&arr[i].noOfMatches);
    printf("Average : %f\n\n",&arr[i].average);
}
return 0;
    
}
