//todo - WAP to rotate the given array a by k steps , where k is non negative.(k is greater than size of array)

#include<stdio.h>
void reverse(int arr[], int si , int ei)        //! reversing part of array
{
    for(int i=si,j=ei ; i<j ; i++ , j--)
    {
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }
    return;
}
int main()
{
    int arr[]={1,2,3,4,5,6,7};
    int size = sizeof(arr)/sizeof(arr[0]);
    int k;
    printf("How many times you want to reverse: \n");
    scanf("%d",&k);
    if(k>size)  k = k%size;

    reverse(arr,0,size-1);                       //! from index 1 to 4 it is reversed
    printf("reverse of given array is: \n");
    for(int i = 0 ; i<7 ; i++)
    {
        printf("%d ",arr[i]);
    }
    reverse(arr,0,k-1);
    reverse(arr,k,size-1);
    printf("\n");
    printf("after %d steps the reverse formed is: \n",k);
        for(int i = 0 ; i<7 ; i++)
    {
        printf("%d ",arr[i]);
    }
    return 0;
}