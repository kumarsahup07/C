#include<stdio.h>
int main()
{
    int number;
    printf("enter a number\n");
    scanf("%d",&number);
    if(number>=0)
    printf("positive number\n");
    if (number%2==0)
    printf("even number\n");
    else
    printf("odd mumber\n");
    return 0;
}