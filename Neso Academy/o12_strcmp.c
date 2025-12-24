/*
!       STRCMP (STRING COMPARISON) FUNCTION

Prototype: int strcmp(const char* s1, const char* s2);

Compares two strings s1 and s2

Returns value
Less than 0, if s1< s2
Greater than 0, if s1> s2
Equal to O, if s1 == s2
*/
/*
IN ASCII CHARACTER SET
* All upper case letters are less than all the lower case letters
(Upper case letters have ASCII codes between 65 and 90 and
Lower case letters have ASCII codes between 97 and 122)
* Digits are less than letters (0 - 9 digits have ASCII codes
between 48 and 57)
* Spaces are less than all printing characters (Space character
has the value 32 in ASCII set)
*/

/*
strcmp considers s1<s2 if either one of the following conditions is satisfied:
When the first i characters in s1 and s2 are same and (i + 1)st character of
1 is less than that of s2.
*/
#include <stdio.h>
#include <string.h>

void cp1()
{
    char *s1 = "abcd";
    char *s2 = "abce";
    if(strcmp(s1, s2) <0)
    printf("s1 is less than s2");
    else
    printf("s1 is greater than or equal to s2");
}
//All characters of s1 match s2, but s1 is shorter than s2
void cp2()
{
    char s1[] = "abc";
    char s2[] = "abcd";
    if(strcmp(s1, s2) <0)
    printf( "s1 is less than s2");
    else
    printf("s1 is greater than or equal to s2");
}

int main()
{
    cp1();
    printf("\n");
    cp2();
}