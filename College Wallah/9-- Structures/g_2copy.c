#include<stdio.h>
#include<string.h>
struct pokemon
{
    int speed;
    int hp;
    char type;
}a,b;
int main()
{
    a.hp = 22;
    a.speed = 33;
    a.type='F';
    b = a;
    printf("%d %d %c",b.hp,b.speed,b.type);
    return 0;
}