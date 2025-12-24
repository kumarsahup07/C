

// BITWISE OPERATORS
// &(AND) , | (OR) , ~(NOT) , << (LEFT SHIFT)
// >>(RIGHT SHIFT) , ^ (XOR)
// as name suggests it does bitwise manipulation.

//! difference between bitwise and logical operator
#include <stdio.h>

int main() {
int x=1, y=2; //x =1(0000 0001), y = 2(0000 0010)
// 1&2 = 0(0000 0000)

// 1&&2 = TRUE && TRUE = TRUE = 1
// here logical operator is performing since x and y
// both are non zero so that means true && true

if(x&y)
printf("Result of x&y is 1\n");
if(x&&y)
printf("Result of x&&y is 1");
return 0;
}