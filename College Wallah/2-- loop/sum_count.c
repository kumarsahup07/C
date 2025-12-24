#include<stdio.h>
int main()
{
    int n;
    printf("enter any number ");
    scanf("%d",&n);
    int count = 0 , ld = 0 , sum = 0;
    while (n!=0)
    {
        ld=n%10;
        sum=sum+ld;
        n=n/10;
        count++;
    }
    printf("the sum is %d and the count of number is %d",sum,count);
    return 0;
}