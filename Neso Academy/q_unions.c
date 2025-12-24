/*
Union is a user defined data type but unlike structures, union members share
same memory location.
*/
// In union, members will share same memory location. If we make changes in one
#include<stdio.h>

union abc {
int a;
char b;
}var;

int main() {
var.a = 65;
printf("a =%d\n", var.a);
printf("b =%c", var.b);
return 0;
}
// OUTPUT:
// a = 65
// b = A
