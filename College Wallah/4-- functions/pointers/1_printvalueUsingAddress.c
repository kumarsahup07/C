#include<stdio.h>
int main()
{
    printf("\n");
    int x = 11;
    int* p = &x;

    printf("%d\n",x);       // interger values from given input

    printf("%p\n",&x);      // address values of x

    printf("%p\n",p);       // address values of x

    printf("%p\n",&p);      // address values of p
    
    printf("%d\n",*p);      // integer value from pointer

    printf("%p\n",*p);
    printf("%p\n",x);
    return 0;
}