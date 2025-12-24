#include<stdio.h>
int main()
{
    int r,c;
    printf("enter row and columns respetively \n");
    scanf("%d%d",&r,&c);
    int arr[r][c];
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    //* row wise print
    printf("row wise printing :\n");
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
    int brr[c][r];
    //* column wise printing 
    //! or say transpose of matrix
    printf("\n");
    printf(" transpose is \n");
    for(int i=0;i<c;i++)
    {
        for(int j=0;j<r;j++)
        {
            brr[i][j]=arr[j][i];
            printf("%d ",brr[i][j]);
        }
        printf("\n");
    }
    return 0;
}