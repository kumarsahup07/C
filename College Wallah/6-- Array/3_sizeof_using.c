#include<stdio.h>
int main()
{
    int arr[]={3,4,9,12,16,20,8,7,5};
    printf("size of this array is %lu\n",sizeof(arr));
    int n = sizeof(arr)/sizeof(arr[0]);                 // we can also write sizeof(arr)/sizeof(int);
    printf("no. of elements in this array %d\n",n);
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
    return 0;
}