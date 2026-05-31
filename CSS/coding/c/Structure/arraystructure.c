#include<stdio.h>
#include<string.h>
int main(){
    typedef struct pokemon{
        int hp;
        int speed;
        int attack;
        char tier;
        char name[15];
    }pokemon ;

    pokemon arr[3];
    arr[0].attack = 50;
    arr[0].hp = 100;
    arr[0].speed = 30;
    arr[0].tier = 'A';
    strcpy(arr[0].name,"Chatizard");
    
    arr[0].attack = 150;
    arr[0].hp = 100;
    arr[0].speed = 130;
    arr[0].tier = 's';
    strcpy(arr[1].name,"Mewtwo");
    
    arr[0].attack = 50;
    arr[0].hp = 36;
    arr[0].speed = 80;
    arr[0].tier = 'B';
    strcpy(arr[2].name,"Pikachu");

    for(int i=0;i<3;i++){
        printf("%d\n",arr[i].name);
        printf("Attack : %d\n",arr[i].attack);
        printf("Hp: %d\n",arr[i].hp);
        printf("Speed : %d\n",arr[i].speed);
        printf("Tier : %d\n",arr[i].tier);
    }
    return 0;
} 