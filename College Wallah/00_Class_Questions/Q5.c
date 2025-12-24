//todo Jai Shree Ram
#include<stdio.h>
#include<string.h>
int main()
{
    int arr[] = {12,34,32,4,43,23,12,43,45,33,2,34,5};
    int n = sizeof(arr)/sizeof(arr[0]);
    for(int i =0 ; i<n-1; i++)
    {
        for(int j =0;j<n-i-1;j++)
        {
            if(arr[j]>arr[j+1])
            {
                int temp = arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
    for (int i = n-1; i >=0; i--)
    {
        printf("%d ",arr[i]);
    }
    
    return 0;
}