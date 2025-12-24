// print all the factorial of a number n.
#include<stdio.h>
int main()
{
    int n,i;
    printf("enter any number to get the factorial: ");
    scanf("%d",&n);
    int fact=1;
    for(i=1;i<=n;i=i+1)
    {
        fact=fact*i;
    }
    printf("\n the factorial of number %d is %d ",n,fact);
    return 0;
}