#include<stdio.h>
char fun();     //! function declaration
int main()
{
    char c = fun();     //! function calling
    printf("character is : %c ",c);
}
char fun()      //! function definition
{
    return 'a';
}