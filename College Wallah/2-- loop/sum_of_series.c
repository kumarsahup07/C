// print the sum of series 1-2+3-4+5-6........ upto n terms.
#include<stdio.h>
int main()
{
    int n;
    printf("enter a number ");
    scanf("%d",&n);
    // 1-2+3-4+5-6.......... upto n terms.
    // odd number-> add
    // even number-> subtract
    int sum;
    if(n%2==0)
    sum= -n/2;
    else
    sum = (-n/2)+n;
    printf("the answer of the series is %d ",sum);
    return 0;
}