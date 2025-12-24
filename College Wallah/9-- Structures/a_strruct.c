#include<stdio.h>
int main()
{
    struct pokemon
    {
        int hp;
        int speed;
        int attack;
    };
    struct pokemon pikachu;
    pikachu.attack=77;
    pikachu.speed=100;
    pikachu.hp=68;

    struct pokemon charizard;
    charizard.attack=94;
    charizard.speed=74;
    charizard.hp=91;

    printf("Pikachu speed-%d , attack-%d, hp-%d\n",pikachu.speed,pikachu.attack,pikachu.hp);
    printf("charizard speed-%d , attack-%d, hp-%d",charizard.speed,charizard.attack,charizard.hp);
    return 0;
}