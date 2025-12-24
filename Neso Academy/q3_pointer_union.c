// ACCESSING MEMBERS USING POINTERS

// We can access members of union through pointers by using the arrow (->)
// operator.
#include<stdio.h>
union abc {
int a;
char b;
};
int main() {
union abc var;
var.a = 90;
union abc *p = &var;
printf("%d %c", p->a, p->b);
return 0;
}
// OUTPUT: 90 Z

/*
Consider the following C declaration

struct {
    short s[5];
        union {
        float y;
        long z;
                }u;
        }t;

Assume that objects of the type short,
float and long occupy 2 bytes, 4 bytes
and 8 bytes, respectively. The memory
requirement for variable t, ignoring
alignment considerations, is ?
? --> in union due to long 8 bytes and outside of it  due
?      to short 2*5 = 10 bytes, t is containing 18 bytes
*/