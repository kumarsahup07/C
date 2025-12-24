#include<stdio.h>
int main()
{
    int n;
    printf("enter number of elements ");
    scanf("%d",&n);
    int arr[n];
    for(int i=1;i<=n;i++)
    {
        printf("%d ",i*i);
    }
    return 0;
}