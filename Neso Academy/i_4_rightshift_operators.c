//! RIGHT SHIFT OPERATORS
//* first operand >> second operand

// when bits are shifted to right then leading positions are filled with zeros.

#include<stdio.h>

//? how right shift works
//? var>>1 --> right shift by 1 position --> var =3; -->
//? 3 = 0000 0011 --> _000 0001 -->> 0000 0001 = 1.
int main(void)
{
    char var = 3;   //* note 3 in binary = 0000 0011
    printf("%d",var>>1);
}

// right shift is equivalent to division by 2^right operand
//? example --.
//? var = 3;
//? var>>1;     output: 1 [var/2^1]

//? var2 = 32 ;
//? var2 >> 4;   output: 2 [var/2^4]