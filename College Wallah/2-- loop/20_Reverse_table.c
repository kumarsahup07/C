// find reverse of table of any number by user upto multiple of 10.

#include<stdio.h>
int main()
{
    int n;
    printf("enter any number: ");
    scanf("%d",&n);
    for(int i=10;i>=1;i--)
    {
        printf("%d*%d=%d\n",n,i,n*i);
    }
    return 0;
}