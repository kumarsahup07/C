#include<stdio.h>
int main(){
    int arr[]={5,8,1,4,9,7,5,2,8};
    int n = sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");
    //! reverse
    int i=0;
    int j=n-1;      //? n-1 = 8
    while(i<j)
    {
        int temp = arr[i];
        arr[i]=arr[j];
        arr[j]=temp;
        i++;
        j--;
    }
        for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
    return 0;
}