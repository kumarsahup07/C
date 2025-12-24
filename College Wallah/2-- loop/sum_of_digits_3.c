//WAP in c to print sum of only odd number.
#include<stdio.h>
int main()
{
    int n;
    printf("enter any number ");
    scanf("%d",&n);
    int sum=0 , ld = 0 ;
    while(n!=0)
    {
        ld=n%10;
        if(n%2!=0)
        {
            sum=sum+ld;
        }
        n=n/10;
    }
    printf("%d",sum);
    return 0;
}