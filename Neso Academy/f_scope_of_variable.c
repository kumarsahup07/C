#include <stdio.h>
void fun();          //! function declaration

int var = 10;       //! global variable

int main()
{
    int var = 3;        //! local variable
    printf("%d\n", var);
    fun();
    return 0;
}
void fun()
{
    printf("%d", var);
}