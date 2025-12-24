//display ap - 1,3,5,7,9......... upto n terms.
// a = 1, d = 2, A=a+(n-1)*d , A=1+2n-2 ; A=2n-1. as d=2


#include<stdio.h>
int main()
{
    int n;
    printf("enter a number:\n");
    scanf("%d",&n);
    for (int i = 1; i <= 2*n-1; i=i+2)
    {
        printf("%d ",i);
    }
    return 0;
}