// WAP to swap two numbers using call by reference.
#include<stdio.h>
int main()
{
    int a,b;
    puts("enter the value of a");
    scanf("%d",&a);
    puts("enter the value of b");
    scanf("%d",&b);
    int *x =&a,*y =&b;
    int temp = *x;
    *x=*y;
    *y=temp;
    puts("after swapping number");
    printf("the value of a = %d\n the value of b = %d\n",*x,*y);
    return 0;
}