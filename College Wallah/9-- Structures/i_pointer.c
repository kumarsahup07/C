#include<stdio.h>
#include<string.h>
#include<stdbool.h>
typedef struct pokemon
{
    int hp;
    int attack;
    int speed;
    char tier;
    char name[21];
}pokemon;
void change(pokemon* p){        //! (*p).something = p->something
p->attack=80;
p->hp=70;
p->tier='S';
p->speed=110;
strcpy(p->name,"raichu");
}
void main()
{
    pokemon pikachu={60,70,100,'A',"pikachu"};
    printf(" name is %s ",pikachu.name);
    printf("hp is %d\n",pikachu.hp);
    printf("attack is %d\n",pikachu.attack);
    printf("speed is %d\n",pikachu.speed);
    printf("tier is %c\n",pikachu.tier);

    change(&pikachu);
    printf(" name is %s ",pikachu.name);
    printf("hp is %d\n",pikachu.hp);
    printf("attack is %d\n",pikachu.attack);
    printf("speed is %d\n",pikachu.speed);
    printf("tier is %c\n",pikachu.tier);
}