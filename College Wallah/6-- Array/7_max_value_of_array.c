#include<stdio.h>
#include<limits.h>
int main()
// {
//     int arr[]={5,8,1,4,9,7,5,2,8};
//     int n = sizeof(arr)/sizeof(arr[0]);
//     int mx = arr[0];
//     for(int i=1;i<n;i++)
//     {
//         if(mx<arr[i]) mx = arr[i];
//     }
//     printf("maximum value of array is %d",mx);
//     return 0;
// }
        // OR
{
    int arr[]={5,8,1,4,9,7,5,2,8};
    int n = sizeof(arr)/sizeof(arr[0]);
    int mx = INT_MIN;
    for(int i=0;i<n;i++)
    {
        if(mx<arr[i]) mx = arr[i];
    }
    printf("maximum value of array is %d",mx);
    return 0;
}