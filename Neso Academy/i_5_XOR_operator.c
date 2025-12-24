#include <stdio.h>

int main(void)
{
int a = 4, b = 3;
a = a ^ b;
b = a ^ b;
a = a ^ b;

printf("After XOR, a=%d and b=%d\n", a, b);

char z = 7;
z ^= 5;     //*  z=7=0111 then z^=5 means z=z^5=7^5=(0111)^(0101)=0010=2 so z=2.
printf("%d", printf("%d", z+=3));
}