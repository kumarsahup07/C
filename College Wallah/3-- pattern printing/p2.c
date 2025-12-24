// 123456
// 123456
// 123456
// 123456
// 123456
#include<stdio.h>
int main()
{
    int rows,columns;
    printf("enter number of rows ");
    scanf("%d",&rows);
    printf("enter number of columns ");
    scanf("%d",&columns);
    for (int i = 1; i <= rows; i++)                     // no. of lines / rows-> i
    {
        for(int j =1; j<= columns; j++)                 // no. of columns -> j
        {
            printf("%d",j);
        }
        printf("\n");
    }
    return 0;
}