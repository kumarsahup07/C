#include<stdio.h>
int main()
{
    char c = 129;
    char d = -127;
    printf("%c\n%c",c,d);
}
/*
Size of character = 1 byte
Signed character range: -128 to +127
Unsigned character range: 0 to 255
Negative values won't buy you any additional powers
In traditional ASCII table, each character requires 7 bits.
In extended ASCII table, each character utilize all 8 bits.
*/