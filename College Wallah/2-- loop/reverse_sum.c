#include<stdio.h>
int main()
{
    int n;
    printf("enter any number: ");
    scanf("%d",&n);
    int sum=0,r=0;
    while(n>0)
    {
        r=r*10;
        r=r+(n%10);
        sum=sum+(n%10);
        n=n/10;
    }
    printf("the reversed number is %d and the sum is %d",r,sum);
    return 0;
}