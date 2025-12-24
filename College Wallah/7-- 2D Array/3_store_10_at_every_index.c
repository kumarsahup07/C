#include<stdio.h>
int main()
{
    int arr[5][5];
    //* Stores 10 or any variable at every cells
    for(int i=0;i<5;i++)
{
    for(int j=0;j<5;j++)
    {
        arr[i][j]=10;
    }
}
    //* print
    for(int i=0;i<5;i++)
{
    for(int j=0;j<5;j++)
    {
        printf("%d ",arr[i][j]);
    }
    printf("\n");
}
}