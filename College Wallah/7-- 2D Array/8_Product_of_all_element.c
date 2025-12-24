#include<stdio.h>
int main()
{
    int arr[3][3]={5,8,1,4,9,7,5,2,8};
    int product=1;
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
            product*=arr[i][j];
        }
    }
    printf("product value of array is %d",product);
    return 0;
}