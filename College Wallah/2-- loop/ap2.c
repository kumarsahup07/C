//display ap - 4,7,10,13,16......... upto n terms.
// a = 4, d = 3, A=a+(n-1)*d , A=4+3n-3 ; A=3n+1. as d=3

#include<stdio.h>
int main()
{
    int n;
    printf("enter a number:\n");
    scanf("%d",&n);
    for (int i = 4; i <= 3*n+1; i=i+3)
    {
        printf("%d ",i);
    }
    return 0;
}