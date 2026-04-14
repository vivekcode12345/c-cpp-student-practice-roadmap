#include<stdio.h>
#include<string.h>
#include<stdbool.h>
typedef struct pokemon{
    int hp;
    int speed;
    int attack;
    char tier;
}pokemon;
int main(){
    pokemon pikachu;
    pokemon *x= &pikachu;
    (*x).hp=70;
    printf("%d\n",pikachu.hp);

}