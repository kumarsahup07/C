#include<stdio.h>
int main()
{
{
    int i = 10;
    int *p, *q;
    p = &i;
    q = p;      //! note: q = p is not same as *q = *p
    printf("%d %d", *p, *q);
    
    printf("\n");
    int a = 10, b = 20;
    int *x, *y;
    x = &a;
    y = &b;
    *y = *x;
    printf("%d %d", *x, *y);

    printf("\n");
    int g = 1;
    int *h = &g,*j;
    j=h;
    *j = 5;
    printf("%d\n",*h);
}
}