#include<stdio.h>
void q1()
{
    unsigned int x[4][3] = {{1, 2, 3}, {4, 5, 6},
    {7, 8, 9}, {10, 11, 12}};
    printf("%p, %d, %p", x+3, **(x+3), *(x+2)+3);
}

void q2()
{
    int a[8] = { 2,4,6,8,3,5,7,9 };
    printf("%d ",*(a+1));
    printf("%d ",*(a+5));
}
//! declare an array using pointers
void q3()
{
    int a[5] = {3,5,7,9,0};
    int (*p)[5] = &a;
    //* (*p) --> Pointer to the whole array of 5 elements
    printf("%d\n",*(*p+1));
    printf("%d\n",**p);
}

void q4()
{
    int a[][3] = {{1, 2, 3},{4, 5, 6}};
    //* it is auto understand by array that row is 2
    //* because any of row or columns must be written
    int (*ptr)[3] = a;
    //! ptr is a pointer of 1D  array containing 3 elements
    printf("%d %d ", (*ptr)[1], (*ptr)[2]);
    //! (*ptr)[1]  = *( (*ptr) + 1) = 2
    //! (*ptr)[1]  = *( (*ptr) + 2) = 3
    ++ptr;  //! now in {4,5,6}
    printf("%d %d", (*ptr)[1], (*ptr)[2]);
}
void q5(int *p, int *q)
{
    p = q;
    *p= 2;
}

int main()
{
    q1();
    // printf("\n");
    // q2();
    // printf("\n");
    // q3();
    // printf("\n");
    // q4();
    // printf("\n");
    // int i = 0, j = 1;
    // q5(&i, &j);
    // printf("%d %d\n", i, j);
}