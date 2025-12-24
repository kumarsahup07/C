#include<stdio.h>
int main()
{
    int arr[]={35,56,78,90,78,23,45,23,12,33};
    int size = sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<size;i++)
    {
        if(arr[i]<35)    printf("%d-[%d] ",arr[i],i);
    }
    return 0;
}