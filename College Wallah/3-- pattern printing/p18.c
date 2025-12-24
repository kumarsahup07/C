// enter number  5
// 2
// 4 6
// 8 10 12
// 14 16 18 20
// 22 24 26 28 30
#include<stdio.h>
int main()
{
    int n;
    printf("enter number  ");
    scanf("%d",&n);
    int a=2;
    for (int i = 1; i <= n; i++)                     // no. of lines / rows-> i
    {
        for(int j =1; j<=i ; j++)                 // no. of columns -> j
        {
            printf("%d ",a);
            a=a+2;
        }
        printf("\n");
    }
    return 0;
}