// enter number 5
// A
// A B
// A B C
// A B C D
// A B C D E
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
            printf("%c ",j+64);
        }
        printf("\n");
        getch();
    }
    return 0;
}