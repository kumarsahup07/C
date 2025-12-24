// enter number  5
// 1
// 3 5
// 7 9 11
// 13 15 17 19
// 21 23 25 27 29
#include<stdio.h>
int main()
{
    int n;
    printf("enter number  ");
    scanf("%d",&n);
    for (int i = 1; i <= n; i++)                     // no. of lines / rows-> i
    {
        int a=1;
        for(int j =1; j<=i ; j++)                 // no. of columns -> j
        {
            printf("%d ",a);
            a=a+2;
        }
        printf("\n");
    }
    return 0;
}