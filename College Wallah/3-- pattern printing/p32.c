// enter any number 5
// ***********
// ***** *****
// ****   ****
// ***     ***
// **       **
// *         *
#include<stdio.h>
#include<conio.h>
int main()
{
    int n;
    printf("enter any number ");
    scanf("%d",&n);
    for(int i=1;i<=2*n+1;i++)
    {
        printf("*");
    }
    printf("\n");
    int nsp = 1;      // nsp means number of spaces
    int nst = n;        // nst means number of stars
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=nst;j++)
        {
            printf("*");
        }
        for(int k=1;k<=nsp;k++)
        {
            printf(" ");
        }
        for(int j=1;j<=nst;j++)
        {
            printf("*");
        }
        nst--;
        nsp+=2;
        printf("\n");
    }
    gets;
    return 0;
}