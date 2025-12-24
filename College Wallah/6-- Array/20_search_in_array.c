#include<stdio.h>
#include<stdbool.h>
int main()
{
    int arr[] = {12,21,22,56,78,97,89,67,889,45,34,22,32,12,22};
    int size = sizeof(arr)/sizeof(arr[0]);
    int x = 22;
    bool flag = false;
    int index = 0;
    for(int i = 0; i<size; i++)
    {
        if(arr[i]==x)
        {
            flag = true;
            index = i;
            break;
        }
    }
    if(flag==true)
    {
        printf("%d is present in index %d\n",x,index);
    }
    else
    printf("%d is not present",x);
    return 0;
}