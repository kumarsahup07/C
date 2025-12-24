#include<stdio.h>
int main()
{
    printf("\n");
    int x = 3;
    int*  z =&x;
    
    printf("%d\n",x);

    *z = 9;
    printf("%d\n",x);

    return 0;
}