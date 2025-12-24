// enter any number 5
//     1
//    121
//   12321
//  1234321
// 123454321
#include<stdio.h>
int main()
{
    int n;
    printf("enter any number ");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        for(int j=1 ; j<=n-i ; j++)
        {
            printf(" ");
        }
        for(int q=1;q<=i;q++)
        {
            printf("%d",q);
        }
        int a=i-1;
        for (int k=1; k<=i-1 ; k++)
        {
            printf("%d",a);
            a--;
        }
        printf("\n");
    }
    return 0;
}