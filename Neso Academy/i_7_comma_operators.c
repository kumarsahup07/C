//! COMMA OPERATORS
//? comma operators used as a "separator".
//* example 1 -->
// int a=2; int b=3; int c=6;
// or we can use int a=2,b=3,c=6;
#include<stdio.h>
//? it can be used as operator
void q1()
{
    int s = (3,4,7);
    printf("%d\n",s);
    // it returns rightmost operand in the expression
    
    int var = (printf("%s\n","HELLO!"),5);
    // here it is simply not rejected.
    // first evaluated and then rejected.
    printf("%d\n",var); //! var is 5 since comma operator
}

//? comma operators having least precedence among all
//? operators available in c language.
// void q2()
// {
//     int a =3,4,7;
//     printf("%d\n",a);
// }
void q3()
{
    int var,num;
    num = (var = 15 , var+35);
    printf("%d\n",num);
    //! here  var store 15 but comma operators in( , )
    //! uses last operands i.e. var+35 = 15+35.
}
int main(void)
{
    q1();
    // q2();
    q3();
}