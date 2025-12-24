#include<stdio.h>

void q1()
{
int i = 5;
int var = sizeof(i++);
printf("i is %d and var is %d", i, var);
}
/*
C standard is the language specification which is adopted by all 
C compilers across the globe.
According to C99 standard:
The sizeof operator yields the size (in bytes) of its
operand, which may be an expression or a parenthesized name
of a type. The size is determined from the type of the
operand. If the type of the operand is a variable length
array type, then the operand is evaluated; otherwise, the
operand is not evaluated and the result is an integer constant.
! Therefore, i++ inside sizeof is not evaluated.
*/
void q2()
{
int a = 1;
int b = 1;
int c = ++a || b++;
//* values other than zero treated as true i.e. 1
//* because of short circuit b++ never executed so now, a=2 and c=1.
int d = b -- && -- a;
//* now b = 0 and a = 1 and d =1.
printf("d = %d , c = %d , b = %d , a = %d", d, c, b, a);
}

void q3()
{
    unsigned int var = -7;
    //! bitwise NOT(~) operator this means -(n+1), where n is given integer
    printf("%d\n",~var);
    printf("%d\n",7+(~var));
}


int main(void)
{
    q1();
    printf("\n");
    q2();
    printf("\n");
    q3();
}