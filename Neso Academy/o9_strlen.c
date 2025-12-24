/*
!   THE STRLEN (STRING LENGTH) FUNCTION

Prototype:  size_t strlen(const char* str);
size_t is an unsigned integer type of at least 16 bits.

strlen() function is used to determine the length of the given string.
To the strlen() function, we should pass the pointer to the first character of
the string whose length we want to determine.
And as a result, It returns the length of the string

Note: it doesn't count NULL character
*/
#include<stdio.h>
#include <string.h>
int main()
{
    char str[100] = "Hello World";
    printf("%d", strlen(str));
    return 0;
}
//It calculates the length of the string and not the length of the array.