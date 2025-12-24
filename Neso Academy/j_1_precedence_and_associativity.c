// Example:
#include <stdio.h>
void q1();      //! function prototype or declaration
int fun1()
{
    printf("Virus");
    return 1;
}

int fun2()
{
    printf(" Coding ");
    return 10;
}

int main()
{
    int a;
    a = fun1() + fun2(); //!  1+10 = 11
    printf("\n");
    printf("%d\n", a);
    printf("\n");
    q1();       //! function calling
    return 0;
}

/*
Which function is called first ?
fun1() or fun2()?
It is not defined whether fun1() will be called first or whether fun2()) will be called. Behaviour is undefined and
output is compiler dependent.

NOTE: Here associativity will not come into picture as we have just one operator and which
function will be called first is undefined. Associativity will only work when we have more than one
operators of same precedence
*/

void q1()   //! function definition
{
    int a = 10, b = 20, c = 30, d = 40;
    if (a <= b == d > c)
    {
        printf("TRUE");
    }
    else
    {
        printf("FALSE");
    }
}