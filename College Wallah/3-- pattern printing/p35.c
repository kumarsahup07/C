// enter any number 5
// ABCDEFGHIJK
// ABCDE GHIJK
// ABCD   HIJK
// ABC     IJK
// AB       JK
// A         K
#include<stdio.h>
int main()
{
    int n;
    printf("enter any number ");
    scanf("%d",&n);
    for(int i=1;i<=2*n+1;i++)
    {
        printf("%c",i+64);
    }
    printf("\n");
    int nsp = 1;      // nsp means number of spaces
    int nst = n;        // nst means number of stars
    for(int i=1;i<=n;i++)
    {
        int a=1;
        for(int j=1;j<=nst;j++)
        {
            printf("%c",a+64);
            a++;
        }
        for(int k=1;k<=nsp;k++)
        {
            printf(" ");
            a++;
        }
        for(int j=1;j<=nst;j++)
        {
            printf("%c",a+64);
            a++;
        }
        nst--;
        nsp+=2;
        printf("\n");
    }
    return 0;
}