// * * * * *
// * * * * *
// * * * * *
// * * * * *
// * * * * *
#include<stdio.h>
int main()
{
    int rows,columns;
    printf("enter number of rows ");
    scanf("%d",&rows);
    printf("enter number of columns ");
    scanf("%d",&columns);
    for (int i = 1; i <= rows; i++)
    {
        for(int i =1; i<= columns; i++)
        {
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}