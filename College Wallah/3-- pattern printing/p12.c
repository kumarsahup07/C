// enter number 7
// 1
// A B
// 1 2 3
// A B C D
// 1 2 3 4 5
#include<stdio.h>
int main()
{
    int n;
    printf("enter number ");
    scanf("%d",&n);
    for (int i = 1; i <= n; i++)                     // no. of lines / rows-> i
    {
        for(int j =1; j<= i; j++)                 // no. of columns -> j
        {
            if(i%2==0)
            printf("%c ",j+64);
            else
            printf("%d ",j);
        }
        printf("\n");
    }
    return 0;
}