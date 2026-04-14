#include<stdio.h>
#include<string.h>
int main(){
    struct pokemon{
        int hp;
        int  speed;
        int attack;
        char name[40];
    };
    struct pokemon pikachu;
    pikachu.attack=75;
    pikachu.hp=60;
    pikachu.speed=100;
    strcpy(pikachu.name,"vivek");
    printf("%s\n",pikachu.name);
    return 0;

} 