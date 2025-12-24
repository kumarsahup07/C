#include<stdio.h>
#include<string.h>
typedef struct pokemon
{
    char* name;
    int hp;
    int speed;
    int attack;
    char tier;
}po;
int main()
{
    po arr[3];
    arr[0].attack=70;
    arr[0].hp=70;
    arr[0].speed=88;
    arr[0].tier='A';
    arr[0].name="Pikachu";

    arr[1].attack=80;
    arr[1].hp=90;
    arr[1].speed=78;
    arr[1].tier='A';
    arr[1].name="Charizard";
    
    arr[2].attack=100;
    arr[2].hp=100;
    arr[2].speed=100;
    arr[2].tier='G';
    arr[2].name="Mewto";

    for(int i =0;i<3;i++)
    {
        printf("%s\n",arr[i].name);
        printf("%c\n",arr[i].tier);
        printf("%d\n",arr[i].speed);
        printf("%d\n",arr[i].attack);
        printf("%d\n",arr[i].hp);
    }
    return 0;
}