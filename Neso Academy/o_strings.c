//!     DEFINITION:
//? String literal(or string Constant) is a sequence of characters enclosed within double quotes

//!     for example -->
//*     "hello everyone"

//?     %s is a placeholder
//* Double quotes are important
#include<stdio.h>
void s()
{
    printf("%s\n","Hello World!");
}

//!     CONTINUING STRING LITERALS
/*
printf("%s","you have to dream before your dreams can true."
--A.P.J Abdul Kalam");
! ERROR

printf("%s","you have to dream before your dreams can true.\
--A.P.J Abdul Kalam");
! NO ERROR
*/

//? In C, this is called "Splicing"

void s1()
{
    printf("%s\n","you have to dream before your dreams can true.\
    --A.P.J Abdul Kalam");
//! this method additional spaces added

    printf("%s\n","you have to dream before your dreams can true."
    "--A.P.J Abdul Kalam");
//! this is most preferred
}

int main()
{
    s();s1();
}