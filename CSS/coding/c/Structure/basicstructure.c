#include<stdio.h>
int main(){
    struct pokemon{ // user deffined data types
        int hp;
        int speed;
        int attack;
        char tier; // S,A,B,C,D
         
    };
    struct pokemon pikachu;0-
    printf("Enter attack of pikachu : ");
    scanf("%d",&pikachu.attack);
     // pikachu.attack = 60;
    pikachu.hp = 50;
    pikachu.speed = 100;
    pikachu.tier = 'A';

    struct pokemon charizard;
    charizard.attack = 130;
    charizard.hp = 80;
    charizard.speed = 80;
    charizard.tier = 's';

    struct pokemon newtwo;
    newtwo.attack = 170;
    newtwo.hp = 150;
    newtwo.speed = 200;
    newtwo.tier = 'G';

    printf("%c",pikachu.attack);
    return 0;

}