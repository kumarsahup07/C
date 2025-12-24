#include<stdio.h>
int main()
{
    int n;
    printf("enter any number ");
    scanf("%d",&n);
    int count =0;
    int ld=0, sum =0;
    while (n!=0)
    {
        ld=n%10;
        sum=sum+ld;
        n=n/10;
        count++;
    }
    printf("count is %d and sum is %d",count,sum);
    return 0;
}