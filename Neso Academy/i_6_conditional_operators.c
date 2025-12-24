//! CONDITIONAL OPERATORS
//*     Conditional operator is the only ternary operator 
//*     available in the list of operators in C language
//*      As in Expression1 ? Expression2 : Expression 3
//expression1 is the boolean expression. If we simply write 0 
//instead of some boolean expression than that simply means 
// FALSE and therefore Expression3 will get evaluated.

#include <stdio.h>

int main(void)
{
int var = 75;
int var2 = 56;
int num;

num = sizeof(var) ? (var2 > 23 ? ((var == 75) ? 'A' : 0) : 0) : 0;

printf("%d", num);
}