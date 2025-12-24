#include<stdio.h>
void swap(int* x,int* y){
    int temp;
    temp=*x;
    *x=*y;
    *y=temp;
}
int main()
{
    int x,y;
    printf("Enter x :");
    scanf("%d",&x);
    printf("Enter y :");
    scanf("%d",&y);
    printf("before swapping x = %d and y= %d ",x,y);
    printf("\n");
    swap(&x,&y);
    printf("after swapping x = %d and y = %d ",x,y);
    return 0;
}