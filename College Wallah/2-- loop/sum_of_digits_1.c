// WAP to print sum of digits of given number
#include<stdio.h>
int main()
{
    int n;
    printf("enter a number: ");
    scanf("%d",&n);
    int sum =0;
    int  lastdigit = 0;
    while (n!=0)
    {
        lastdigit=n%10;
        sum+=lastdigit;
        n/=10;
    }
    printf("sum of the digits is %d\n",sum);
    return 0;
}