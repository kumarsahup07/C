#include<stdio.h>
#include<limits.h>
int main()
{
    int arr[3][3]={5,8,1,4,9,7,5,2,8};
    int mx = INT_MIN;
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
        if(mx<arr[i][j]) mx = arr[i][j];
        }
    }
    printf("maximum value of array is %d",mx);
    return 0;
}