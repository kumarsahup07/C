//todo - WAP to copy the contents of one array to into another into reverse order.(using while loop)

#include<stdio.h>
void reverse(int arr[], int size){
int i = 0 ;
int j = size-1 ;
while(i<j)
{
    int temp = arr[i];
    arr[i] = arr[j];
    arr[j] = temp;
    i++;
    j--;
}
return;
}

int main()
{
    int arr[]={2,4,6,8,3,5,7,9};
    int size = sizeof(arr)/sizeof(arr[0]);
    reverse(arr,size);
    for(int i =0 ; i<size ; i++)
    {
        printf("%d ",arr[i]);
    }
    return 0;
}