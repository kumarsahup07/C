// enter any number 4
// 123456789
// 1234 6789
// 123   789
// 12     89
// 1       9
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
        int a=1;
        for(int j=1;j<=nst;j++)
        {
            printf("%d",a);
            a++;
        }
        for(int k=1;k<=nsp;k++)
        {
            printf(" ");
            a++;
        }
        for(int j=1;j<=nst;j++)
        {
            printf("%d",a);
            a++;
        }
        nst--;
        nsp+=2;
        printf("\n");
    }
    return 0;
}