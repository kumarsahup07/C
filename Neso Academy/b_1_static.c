#include<stdio.h>
int fun(){
    static int a = 4;
    return a--;
}
int main()
{
    printf("%d",fun());
    printf("\n");
    printf("%d",fun());
    printf("\n");
    printf("%d",fun());
    printf("\n");
    printf("%d",fun());
}
//! after calling first time a-- means first use then decrement so 
//! in line 8 output is 4, but it should be destroy but not due to
//! static variable now a = 3, a-- means first use then decrease so....