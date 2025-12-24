#include<stdio.h>
//!     Consider the function func shown below:
int func1(int num)
{
    int count = 0;
    while(num)
    {
        count++;
        num >>= 1;
    }
    return(count);
}
//!     The value returned by func(435) is ___?

/*
? explaination--
? 435 = 110110011 (in binary)
? num >>= 1;   means 011011001 Iter 1 -->....000000000 iter 9 
while(num)  here when num is 000000000 then loop exit and count 9
*/

int func2(int num)
{
    int count = 2;
    while(num)
    {
        count++;
        num >>= 2;
    }
    return(count);
}
//! the value returned by func is ___?

void f2(int *a, int *b)
{
    int c;
    c = *a; *a = *b; *b = c;
}

void f1(int a, int b)
{
    int c;
    c = a; a = b; b = c;
}

int main()
{
    int a=4, b=5;
    f1(a, b);
    printf("%d %d",a,b);
    printf("\n");
    f2(&a,&b);
    printf("%d %d",a,b);
    printf("\n");
    int num = 5 ;
    func1(num);
    printf("\n");
    func2(num);
    printf("\n");
}