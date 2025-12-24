#include<stdio.h>
#include<limits.h>
int main(){
    int arr[]={5,8,1,4,9,7,5,2,8};
    int n = sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");

    // for maximum number in array.
    int mx = INT_MIN;
    for(int i=0;i<n;i++)
    {
        if(mx<arr[i]) mx = arr[i];
    }
    printf("maximum value of array is %d\n",mx);

    // for second maximum number in array.
    int smx = INT_MIN;
    for(int i=0;i<n;i++)
    {
        if(arr[i]!=mx && smx<arr[i]) smx = arr[i];
    }
    printf("second maximum value of array is %d\n",smx);
    return 0;
}