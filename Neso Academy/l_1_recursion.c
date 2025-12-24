#include<stdio.h>
int fun(int n)
{
    if(n == 1)
    return 1;
    else
    return 1 + fun(n-1);
}

int main()
{
    int n = 6;
    printf("%d", fun(n));
    return 0;
}

/*
!   fun(3) --> return 1 + fun(2) --> return 1 + fun(1) --> return 1
!   fun(3) --> return 1 + 2  --> return 1 + 1   --> return 1
!   fun(3) --> return 3 --> return 2 --> return 1
?   output : 3
*/