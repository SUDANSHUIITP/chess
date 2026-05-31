#include<stdio.h>
#include<string.h>
#include<stdbool.h>
int main(){
    typedef struct pokemon{
        int hp;
        int speed;
        int attack;
        char tier;
        char name[15];

    } pokemon ;
    typedef struct legendarypokemon{
        pokemon normal;
        //int hp;
        // int speed;
        // int attack;
        // char tier;
        // char name[15];
        char ability[100];
        
    } legenendarypokemon ; 
    typedef struct godpokemon{
        legenendarypokemon legend;
        int specialattack;
    } godpokemon;

    godpokemon arceus;
    arceus.specialattack = 300;
    strcpy(arceus.legend.ability,"Turn Anyone to stone");
    arceus.legend.normal.attack = 500;


    return 0;
}