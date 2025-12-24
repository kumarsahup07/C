/*
!   PUTCHAR() IN C
Prototype:  int putchar(int ch)

putchar accepts an integer argument
(which represents a character it wants
to display) and returns an integer
representing the character written on
the screen.

Always remember that
character is internally
represented in binary
form only. It doesn't make
any difference if you write
int ch instead of char ch.
*/
#include<stdio.h>
int main()
{
    int ch; //! integer ch is declared but return type is character
    for(ch = 'A'; ch<='Z';ch++)
    {
        putchar(ch);
    }
}