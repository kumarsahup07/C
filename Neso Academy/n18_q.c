#include<stdio.h>

void swap (int *x, int *y)
{
    static int *temp;
    temp = x;
    x= y;
    y= temp;        //! here, swap function only swap addresses not value
}
void printab ()
    {
    static int i, a = -3, b = -6;
    i= 0;
    while (i <= 4)
{
    if ((i++)%2 == 1) continue;
    a = a + i;
    b= b + i;
}
    swap (&a, &b);
    printf("a=%d, b =%d\n", a, b);
}
int main()
{
    printab();
    //! static function reuse a=6, b=3 now its not again initialising with given value.
    printab();
}