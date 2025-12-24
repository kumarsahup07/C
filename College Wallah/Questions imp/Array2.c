//! Find the tootal number of pairs in the array whose sum is equal to the given value x.
#include<stdio.h>
int main()
{
    int arr[8]={1,2,3,4,5,6,7,8};
    int TotalPairs = 0;
    int x;
    printf("enter number \n");
    scanf("%d",&x);
    for(int i=0;i<8;i++)
    {
        for(int j=i+1;j<8;j++)
        {
            if(arr[i]+arr[j]==x)
            {
                TotalPairs++;
                printf("(%d,%d)",arr[i],arr[j]);
            }
        }
    }
    printf("\n");
    printf("total number of pairs of given number %d is -- %d",x,TotalPairs);
    return 0;
}