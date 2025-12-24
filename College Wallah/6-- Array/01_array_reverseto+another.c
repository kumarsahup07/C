#include<stdio.h>
int main()
{
    int arr[7]={2,4,6,8,3,5,7};
    int brr[7];
    for(int i=0;i<7;i++)
    {
        printf("%d ",arr[i]);
        brr[i]=arr[6-i];
    }
    printf("\n");
        for(int i=0;i<7;i++)
    {
        printf("%d ",brr[i]);
    }
    return 0;
}