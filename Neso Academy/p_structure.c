/*
A Structure is a user defined data type that can be used to group elements
of different types into a single type.
*/
#include<stdio.h>
struct
{
    char *engine;
    } car1, car2;   //! variable are declared in global scope

int main()
{
    car1.engine = "DDis 190 Engine";
    car2.engine = "1.2 L Kappa Dual VTVT";
    printf("%s\n", car1.engine);
    printf("%s", car2.engine);
}