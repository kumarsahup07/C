#include<stdio.h>
int main()

{
    int n;
    printf("enter a number\n");
    scanf("%d",&n);
    int a=0,b=1,i=0,c;
    while(i!=n)
    {
        printf("%d ",a);
        c=a+b;
        a=b;
        b=c;
        i++;
    }
}