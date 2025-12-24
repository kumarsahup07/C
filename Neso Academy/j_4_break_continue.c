//! BREAK -->    used to terminate from the loop
#include<stdio.h>
void Break()
{
    int n;
    printf("enter a natural number\n");
    scanf("%d",&n);
    while(n!=0)
    {
        if(n<0)
        break;
        printf("enter an integer\n");
        scanf("%d",&n);
    }
}

//! CONTINUE -->    similar to break but instead of terminating
//! from the loop , it forces to execute next iterations of the loop.

void Continue()
{
    int i, n=2;
    for(i=1;i<=20;i++)
    {
    if (i == n)
    {
        n = n+2;
        continue;
    }
    printf("%d",i);
    }
}

int main()
{
    Break();
    printf("\n");
    Continue();
}