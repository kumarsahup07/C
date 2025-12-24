//todo   Jai Shree Ram
//* wap to sort an array and check if that is already sorted or not.
#include<stdio.h>
#include<string.h>
#include<stdbool.h>
int main()
{
    int n;
    bool flag = 0;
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
    }
    printf("\n");
    puts("given array after sorting");
    for(int i=0; i<n-1; i++)
    {
        bool flag = 0;
        for(int j=0; j<n-1-i; j++)
        {
            if(arr[j]>arr[j+1])
            {
                int temp = arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
                flag =0;
            }
        }
        if(flag==1){
    puts("already sorted");
        break;
        }
    }
    printf("\n");
        for(int i=0; i<n; i++)
    {
        printf("%d ",arr[i]);
    }
    return 0;
}