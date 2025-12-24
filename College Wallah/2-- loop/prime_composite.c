//check whether number is prime or composite.
#include<stdio.h>
int main()
{
    int i,n,c=0;
    printf("enter a number n:\n");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        if(n%i==0)
        c=c+1;
    }
    if(c==2)
    printf("%d is prime",n);
    else if (n==1)
    {
        printf("1 is neither prime nor composite");
    }
    
    else
    printf("%d is composite",n);
    return 0;
}