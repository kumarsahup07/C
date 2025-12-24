/*
FACT: NAME OF AN ARRAY CAN BE USED AS A POINTER TO THE FIRST ELEMENT OF
AN ARRAY.
*/
#include<stdio.h>
void nm1()
{
    int a[5];
    *a = 10;
    printf("%d\n", a[0]);
    *(a+1) = 20;
    printf("%d", a[1]);
}

int main()
{
    nm1();
}

/*
!       *(a+1) = 20 -->  *(1000 + 1x4) = 20  -->  *(1004)= 20
*/

// It is true that we can use array names as pointers, but assigning a new
// address to them is not possible

void acess()
{
    int a[] = {11, 22, 36, 5, 2};
    //printf("%p",a++);   //! a=a+1 wrong we are assigning adress of a= a+1
    printf("%p",a+1);   //we can do this as we now acessing a[1].
}

//! but we can create a pointer which store and change value wrt to user.
void create()
{
    int a[]={11, 22, 36, 5, 2};
    int *p = a;
    printf("%d", *(++p));
}