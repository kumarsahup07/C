//todo   Jai Shree Ram
//* wap to sort an array.
#include<stdio.h>
#include<string.h>
int main()
{
    int n;
    puts("enter total number you want to enter");
    scanf("%d",&n);
    int arr[n];
    for(int i=0; i<n; i++)
    {
        scanf("%d",&arr[i]);
    }
    puts("given array before sorting");
    for(int i=0; i<n; i++)
    {
        printf("%d ",arr[i]);
    }  puts("given array after sorting");
    for(int i=0; i<n-1; i++)
    {
        for(int j=0; j<n-1-i; j++)
        {
            if(arr[j]>arr[j+1])
            {
                int temp = arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
        for(int i=0; i<n; i++)
    {
        printf("%d ",arr[i]);
    }
    return 0;
}