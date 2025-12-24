//todo - WAP to copy the contents of one array to into another into reverse order.

#include<stdio.h>
int main(){
    int arr[]={5,8,1,4,9,7,5,2,8};
    int n = sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");
    int brr[n];
    // for(int i=n-1;i>=0;i--)
    // {
    //     brr[n] = arr[i];
    //     printf("%d ",brr[n]);
    // }
    /////////     OR
    for(int i=0;i<n;i++)
    {
        brr[i]=arr[n-1-i];
        //! brr[i] means 0th element is equal to arr[n-1-i] means 9-1-0 = 8 th elemts of arr[i].
        printf("%d ",brr[i]);
    }
    return 0;
}