//todo - WAP to find the unique number in array where all elements are being repeated twice with one value being unique.
#include<stdio.h>
#include<stdbool.h>
int main()
{
    int arr[] = {12,21,22,56,78,97,89,67,889,45,34,22,32,12,22};
    int size = sizeof(arr)/sizeof(arr[0]);
    for(int i =0;i<size;i++)
    {
        bool flag = false;
        for(int j = i+1;j<size;j++)
        {
            if(arr[i]==arr[j])
            {
                flag = true;
            }
        }
        if(flag == false)
        {
            printf("the unique number is %d\n",arr[i]);
        }
    }
    return 0;
}