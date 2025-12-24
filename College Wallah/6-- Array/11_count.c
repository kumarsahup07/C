#include<stdio.h>
int main()
{
    int arr[]={10,42,52,61,17,18,9};
    int n = sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");
    int x = 10;
    int count = 0;
    for(int i=0;i<n;i++)
    {
        if(arr[i]>x) count++;
    }
    printf("count of array which is greater than x is %d",count);
    return 0;
}