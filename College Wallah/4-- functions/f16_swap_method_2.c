#include<stdio.h>
int main()
{
    int x,y;
    printf("Enter x :");
    scanf("%d",&x);
    printf("Enter y :");
    scanf("%d",&y);
    printf("before swapping x = %d and y= %d ",x,y);
    printf("\n");
    x=x+y;
    y=x-y;
    x=x-y;
    printf("after swapping x = %d and y = %d ",x,y);
    return 0;
}