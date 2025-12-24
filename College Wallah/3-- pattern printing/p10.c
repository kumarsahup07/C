// enter number 5
// ABCDE
// ABCDE
// ABCDE
// ABCDE
// ABCDE
#include<stdio.h>
int main()
{
    int n;
    printf("enter number ");
    scanf("%d",&n);
    for (int i = 1; i <= n; i++)                     // no. of lines / rows-> i
    {
        for(int j =1; j<= n; j++)                 // no. of columns -> j
        {
            printf("%c",j+64);
        }
        printf("\n");
    }
    return 0;
}