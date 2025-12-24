//! SWITCH

#include <stdio.h>
int main(void)
{
    int x = 2;
    switch (x)
    {
    case 1:
        printf("x is 1");
        break;
    case 2:
        printf('x is 2');
        break;
    default:
        printf("x is not 1");
        break;
    }
}

//?  POINTS TO  REMEMBER
//* you are not allowed to add duplicate cases
/*
int main()
{
    int x = 1;
    switch (x)
    {

    case 1:
        printf("x is 1");
        break;
    case 1:
        printf("x is 1");
        break;
    case 2:
        printf("x is 2");
        break;
    }
}
*/
//* Only those expressions are allowed in switch which
//* results in an integral constant value.
//! ALLOWED
/*
    int main()
{
    int a = 1, b = 2, c = 3;
    switch (a + b * c)
    {
    case 1:
        printf("choice 1");
        break;
    case 2:
        printf("choice 2");
        break;
    default:
        printf("default");
        break;
    }
}
*/

//! NOT ALLOWED
/*
    int main()
{
    float a = 1.15, b = 2.0, c = 3.0;
    switch (a + b * c)
    {
    case 1:
        printf("choice 1");
        break;
    case 2:
        printf("choice 2");
        break;
    default:
        printf("default");
        break;
    }
}
*/

//*Float value is not allowed as a constant value in case label.
//* Only integer constants/constant expressions are allowed in case label.
//! NOT ALLOWED
/* int main() {
float x = 3.14;
switch(x)
{
case 3.14: printf("x is 3.14");
break;
case 1.1: printf("x is 1.14");
break;
case 2: printf("x is 2");
break;
}
}
*/
//! ALLOWED
/*
    int main()
{
    int x = 23;
    switch (x)
    {
    case 3 + 3:
        printf("choice 1");
        break;
    case 3 + 4 * 5:
        printf("choice 2");
        break;
    default:
        printf("default");
        break;
    }
}
*/
    //! Variable expressions are not allowed in case labels.
    /*
    int main() {
    int x=2, y = 2, z = 23;
    switch(x)
    {
    case y: printf("Number is 2");
    break;
    case z: printf("Number is 23");
    break;
    default: printf("default case");
    break;
    }
    }
    */
    //* Although macros are allowed.
    /*
    #include <stdio.h>
    #define y 2
    #define z 23
    int main() {
    int x = 2;
    switch(x)
    {
    case y: printf("Number is 2");
    break;
    case z: printf("Number is 23");
    break;
    default: printf("default case");
    break;
    }
    }
    */
    //* Default can be placed anywhere inside switch.
    //* It will still get evaluated if no match is found.
    /*
    int main() {
    int x = 2;
    switch(x)
    {
    default: printf("default case");
    break;
    case 1: printf("Number is 1");
    break;
    case 2: printf("Number is 2");
    break;
    }
    }
    */