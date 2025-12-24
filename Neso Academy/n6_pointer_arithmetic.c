#include<stdio.h>

void add()
{
    int a[11]={};
    int *p  = &a[0];
    // p means address accessing to a[0]
    printf("%p\n",p);
    //  p+1 means address accessing to a[1]
    p=p+1;
    printf("%p\n",p);
}


void sub()
{
    int f[11] = {};
    int *g = &f[5];
    printf("address value of f[5] is %p\n",g);
    g=g-3;
    printf("address value of f[2] is %p\n",g);

/*
If two pointers are pointing to different arrays then performing subtraction
between them leads to undefined behaviour
*/

    int a[]={1, 2, 3, 4};
    int b[]={10, 20, 30, 40};
    int *p = &a[0];
    int *q = &b[3];
    printf("%d\n", (q-p));
}

void test()
{
    int ar[] = {0,11,21,13,41,15,61,71,18,19};
    int *ptr = &ar[0];  // !or-->   *ptr = ar; only for first index address
    printf("%d\n",*ptr);
    printf("%d\n",*(ptr+4));
}
int main()
{
    // add();
    // sub();
    test();
}