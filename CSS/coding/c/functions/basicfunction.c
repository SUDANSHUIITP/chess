#include<stdio.h>
void england(){
    printf("you are in England\n");//6
    return;//7
}
void australia(){
    printf("You are i Australia\n");//4
    england();//calling england//5
    return;//8
}
void india(){
    printf("you are in india\n");//2
    australia();//calling aust//3
    return;//9
}
int main() {
    india();//czlling india//1
    return 0;//10
}