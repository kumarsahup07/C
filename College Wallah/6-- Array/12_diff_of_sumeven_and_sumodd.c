#include<stdio.h>
int main()
{
    int arr[]={1,2,3,4,5,6,7,8,9};
    int n = sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");
    int sum_even = 0,  sum_odd = 0;
    for(int i=0;i<n;i++)
    {
        if(i%2==0) sum_even+=arr[i];
        else sum_odd+=arr[i];
    }
    printf("sum of even indices is = %d\n",sum_even);
    printf("sum of odd indices = %d\n",sum_odd);
    int diff = sum_even-sum_odd;
    printf("difference of even and odd indices respectively = %d\n",diff);
    return 0;
}