//!  LEFT SHIFT OPERATORS
//* First operand << Second operand

// When bits are shifted left then trailing positions are
// filled with zeros.

#include <stdio.h>

//? how left shift works--
//? var<<1 --> left shift by 1 position 
///* var = 3    3 = 0000 0011 --> 0000 001_ --> 0000 0010 = 6
int main()
{
char var = 3; //Note: 3 in binary = 0000 0011
printf("%d", var << 1);
return 0;
}

// Left shifting is equivalent to multiplication by 2^right  operand
//? example -->
//? var = 3;
//? var << 1;  (output 6 (var*2^1))
//? var << 4;  (output 48 (var*2^4))
