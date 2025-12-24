// * * * * *
// * * * *
// * * *
// * *
// *

#include<stdio.h>
int main()
{
    int n;
    printf("enter number  ");
    scanf("%d",&n);
    // int a=n;
    for (int i = 1; i <= n; i++)                     // no. of lines / rows-> i
    {
        for(int j =1; j<=n-i+1 ; j++)                 // no. of columns -> j
        {
            printf("* ");
        }
        // a--;
        printf("\n");
    }
    return 0;
}