#include<stdio.h>
int main()
{
    int arr[]={1,2,3,4,5,6,7,8,9};
    int n = sizeof(arr)/sizeof(arr[0]);
    int product = 1;
    for(int i=0;i<n;i++)
    {
        product*=arr[i];
        printf("%d\n",arr[i]);
    }
    printf("product of array is %d",product);
    return 0;
}