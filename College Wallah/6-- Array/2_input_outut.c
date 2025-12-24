#include<stdio.h>
int main()
{
    int arr[5];             // here we cannot take arr[] because we are giving input.
    for(int i=0;i<5;i++)            // we can take also for(i=0;i<=4;i++)
    {
        scanf("%d",&arr[i]);             // taking input from user
    }
    for(int i=0;i<5;i++)            // we can take also for(i=0;i<=4;i++)
    {
        printf("%d ",arr[i]);             // taking output from user
    }
    return 0;
}