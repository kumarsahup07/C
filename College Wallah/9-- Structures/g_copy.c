#include<stdio.h>
#include<string.h>
#include<conio.h>
struct employee
{
    char grade;
    int basic;
    float allowance;
};
int main()
{
    struct employee gk = {'b',6500,812.5};
    struct employee raj;
    raj = gk ;
    printf("raj grade is %c , base is %d and allowance is rs %f",gk.grade,gk.basic,gk.allowance);
    getch();
    return 0;
}