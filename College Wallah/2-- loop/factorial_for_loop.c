#include<stdio.h>
int main()
{
    int n;
    printf("enter any number ");
    scanf("%d",&n);
    int fact=1;
    for (int i = 1; i <= n; i++)
    {
        fact=fact*i;
    }
    if(n!=0)
        fact=fact*1;
    else
        fact=fact*0;
    printf("factorial of given number is %d",fact);
    return 0;
}