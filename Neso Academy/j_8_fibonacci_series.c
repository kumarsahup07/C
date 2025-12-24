#include <stdio.h>

//! FIBONACCI SERIES 0,1,1,2,3,5,8,13,...
void fs()
{
    int a, b, result, n, i;
    printf("Enter the number of terms: ");
    scanf("%d", &n);
    a = 0;
    b = 1;
    for (i = 1; i <= n; i++)
    {
        printf("%d ", a);
        result = a + b;
        a = b;
        b = result;
    }
}

//! FLOYD'S TRIANGLE
void floyds_triangle()
{
    int i, j, rows, n = 1;
    printf("Enter the number of rows: ");
    scanf("%d", &rows);
    for (i = 1; i <= rows; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("%d ", n);
            n++;
        }
        printf("\n");
    }
}

int main()
{
    floyds_triangle();
    printf("\n");
    fs();
    printf("\n");
}