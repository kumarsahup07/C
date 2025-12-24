#include<stdio.h>

void increment()
{
    int a[] = {5,16,7,8,99,32,23,10};
    int *p = &a[0];
    printf("%d ",*(p++));
    printf("%d",*p );
}

void decrement()
{
    int a[] = {5,16,7,89,45,32,23,10};
    int *p = &a[2];
    printf("%d ",*(--p));
    printf("%d ",*(p--));
}

int main()
{
    increment();
    printf("\n");
    decrement();
}