//todo - WAP to reverse the array without using an extra array. ( using for loop)

#include<stdio.h>
void reverse(int arr[])
{
    for(int i=0,j=6 ; i<j ; i++ , j--)
    {
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }
    return;
}
int main()
{
    int arr[7]={1,3,5,7,2,4,6};
    reverse(arr);
    for(int i = 0 ; i<7 ; i++)
    {
        printf("%d ",arr[i]);
    }
    
    return 0;
}