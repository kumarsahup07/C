#include<stdio.h>
int main()
{
    int arr[]={1,2,3,4,5,6,7,8,9};
    int n = sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");
    for(int i=0;i<n;i++)
    {
        if(i%2!=0) arr[i]*=2;       // in odd numbers of i multiply by 2.
        else arr[i]+=10;            // in even numbers of i add by 10.
        printf("%d ",arr[i]);
    }
    return 0;
}