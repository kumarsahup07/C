#include<stdio.h>
int main()
{
    int x,y;
    printf("Enter x :");
    scanf("%d",&x);
    printf("Enter y :");
    scanf("%d",&y);
    printf("before swapping x = %d and y= %d ",x,y);
    int temp;
    temp = x;
    x=y;
    y=temp;
    printf("after swapping x = %d and y = %d ",x,y);
    return 0;
}