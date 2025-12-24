#include<stdio.h>
#include<limits.h>
int main()
// {
//     int arr[]={5,8,1,4,9,7,5,2,8};
//     int n = sizeof(arr)/sizeof(arr[0]);
//     int mn = arr[0];
//     for(int i=1;i<n;i++)
//     {
//         if(mn>arr[i]) mn = arr[i];
//     }
//     printf("minimum value of array is %d",mn);
//     return 0;
// }
        // OR
{
    int arr[]={5,8,1,4,9,7,5,2,8};
    int n = sizeof(arr)/sizeof(arr[0]);
    int mn = INT_MAX;
    for(int i=0;i<n;i++)
    {
        if(mn>arr[i]) mn = arr[i];
    }
    printf("minimum value of array is %d",mn);
    return 0;
}