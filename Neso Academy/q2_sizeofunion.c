// Size of the union is taken according to the size of the largest member of the
// union.

// Example:
#include<stdio.h>
union abc {
int a;
char b;
double c;
float d;
};
int main() {
printf("%ld", sizeof(union abc));
return 0;
}