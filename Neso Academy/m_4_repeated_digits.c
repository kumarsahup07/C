#include<stdio.h>
int main()
{
    int n,rem;
    printf("Enter a number\n");
    scanf("%d",&n);
    int seen[10]={0};
    while(n>0)
    {
        rem = n%10;
        if(seen[rem]==1)
        break;
        seen[rem]=1;
        n=n/10;
    }
    n>0? printf("yes\n"):printf("no\n");
}