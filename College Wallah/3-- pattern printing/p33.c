// enter any number 4
// 123456789
// 1234 1234
// 123   123
// 12     12
// 1       1
#include<stdio.h>
int main()
{
    int n;
    printf("enter any number ");
    scanf("%d",&n);
    for(int i=1;i<=2*n+1;i++)
    {
        printf("%d",i);
    }
    printf("\n");
    int nsp = 1;      // nsp means number of spaces
    int nst = n;        // nst means number of stars
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=nst;j++)
        {
            printf("%d",j);
        }
        for(int k=1;k<=nsp;k++)
        {
            printf(" ");
        }
        for(int j=1;j<=nst;j++)
        {
            printf("%d",j);
        }
        nst--;
        nsp+=2;
        printf("\n");
    }
    return 0;
}