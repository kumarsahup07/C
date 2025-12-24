#include<stdio.h>
#define nl printf("\n")
void cmp()
{
    int a[] = {1,2,4,5,6};
    int *p = &a[3];
    int *q = &a[5];
    printf("%d\n",p<=q);
    printf("%d\n",p>=q);
    q = &a[3];
    printf("%d\n",p==q);
}

void c2()
{
    int a[]={5, 16, 7, 89, 45, 32, 23, 10};
    int *p = &a[1], *q = &a[5];
    printf("%d ",*(p+3));   
    printf("%d ",*(q-3));
    printf("%d ",(q-p));    // address of q-p
    printf("%d ",p<q);      // adress of q is greater
    printf("%d ",*p<*q);    // 16 < 32 , is true 1.
}
int main()
{
    cmp();
    nl;
    c2( );
}