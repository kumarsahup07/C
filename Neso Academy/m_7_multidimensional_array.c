/*
Write a program that reads a 5x5 array of integers and then prints the
row sum and the column sum:

Enter row 1: 8 3 9 0 10
Enter row 2: 3 5 17 1 1
Enter row 3: 2 8 6 23 1
Enter row 4: 15 7 3 2 9
Enter row 5: 6 14 2 6 0

Row total:      30 27 40 36 28
Column total:   34 37 37 32 21
*/

#include<stdio.h>
int inpu(int r,int c,int arr[r][c]);

int inpu( int r,int c,int arr[r][c])
{
    for (int i = 0; i < r ; i++)
    {
        for(int j = 0; j < c ;  j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
}
int col(int r,int c,int arr[r][c])
{
    int sum = 0;
        for (int j = 0; j < c ; j++)
    {
        for(int i = 0; i<r ;  i++)
        {
            sum = sum+arr[i][j];
        }
        printf("%d ",sum);
        sum  = 0;
    }
}
int row(int r,int c,int arr[r][c])
{
    int sum = 0;
    for (int i = 0; i < r ; i++)
    {
        for(int j = 0; j < c ;  j++)
        {
            sum=sum+("%d",arr[i][j]);
        }
        printf("%d ",sum);
        sum = 0;
    }
}
int main()
{
    int r,c;
    printf("enter rows and columns respectively ");
    scanf("%d%d",&r,&c);
    printf("now\n");
    int arr[r][c];
    inpu(r,c,arr);
    row(r,c,arr);
    printf("\n");
    col(r,c,arr);
    printf("\n");
}