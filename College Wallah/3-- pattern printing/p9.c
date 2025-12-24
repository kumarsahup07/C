// even number....
// 2
// 2 4
// 2 4 6
// 2 4 6 8
// 2 4 6 8 10
// 2 4 6 8 10 12
#include<stdio.h>
int main()
{
    int n;
    printf("enter number  ");
    scanf("%d",&n);
    for (int i = 1; i <= n; i++)                     // no. of lines / rows-> i
    {
        int a=2;
        for(int j =1; j<=i ; j++)                 // no. of columns -> j
        {
            printf("%d ",a);
            a=a+2;
        }
        printf("\n");
    }
    return 0;
}