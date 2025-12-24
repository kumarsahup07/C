// WAP to compute the sum of all elements in an array using pointer.
#include<stdio.h>
int main()
{
    int n;
    puts("no. of elements");
    scanf("%d",&n);
    int arr[n];
    int sum = 0;
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
        int *s = &arr[i];
        sum+=*s;
    }
    printf("the sum is = %d\n",sum);
    return 0;
}