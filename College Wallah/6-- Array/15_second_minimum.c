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

    // for minimum number in array.
    int mn = INT_MAX;
    for(int i=0;i<n;i++)
    {
        if(mn>arr[i]) mn = arr[i];
    }
    printf("minimum value of array is %d\n",mn);

    // for second minimum number in array.
    int smn = INT_MAX;
    for(int i=0;i<n;i++)
    {
        if(arr[i]!=mn && smn>arr[i]) smn = arr[i];
    }
    printf("second minimum value of array is %d\n",smn);
    return 0;
}