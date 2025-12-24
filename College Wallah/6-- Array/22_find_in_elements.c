//todo - Given an array containing elements from 1 to 100 except 1 element is missing, find the missing one.
#include<stdio.h>
int main()
{
    int arr[100];
    int sum1 = 0;
    int sum2 = 0;
    for(int i =0; i<100 ; i++)
    {
        arr[i]=i+1;
        printf("%d ",arr[i]);
        sum1 += arr[i];
    }
    printf("\n");
    printf("%d sum of this array is\n",sum1);
    int x;
    printf("enter number between 1 to 100 that you want to missing from array\n");
    scanf("%d",&x);
    printf("\n");
    for(int i = 0;i<100;i++)
    {
        if(i==x-1)           //! x is element then x-1 is its index.
        continue;
        arr[i]=i+1;
        sum2+=arr[i];
        printf("%d ",arr[i]);
    }
    printf("\n");
    printf("%d is the sum of another array\n",sum2);
    printf("%d is the element i.e. missing from array\n",sum1-sum2);
    return 0;
}