//todo - WAP to find the duplicate element present in array.
#include<stdio.h>
int main()
{
    int arr[] = {12,21,22,56,78,97,89,67,889,45,34,22,32,12,22};
    int size = sizeof(arr)/sizeof(arr[0]);
    for(int i =0;i<size;i++)
    {
        for(int j = i+1;j<size;j++)
        {
            if(arr[i]==arr[j])
            {
                printf("this is the duplicate element %d in  index %d \n",arr[i],j);
                break;
            }
        }
    }
    return 0;
}