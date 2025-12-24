#include<stdio.h>

/*
As writing "Hello" is equivalent to writing the pointer to the first character.
Therefore, we can subscript it to get some character of the string literal

*    "Hello"[1] is equivalent to pointer to 'H'[1]
*     pointer to 'H'[1] = *(pointer to 'H' + 1)
*     pointer to 'H'[1] = *(1000 + 1) = *(1001) = 'e'
similarly -->
*     "Hello"[0]  =>  'H'
*     "Hello"[2]  =>  'l'
*     "Hello"[3]  =>  'l'
*     "Hello"[4]  =>  'o'
*/

/*
String literal cannot be modified. It causes undefined behaviour.

!       char *ptr = "Hello";

!       *ptr = 'M';     --> Not Allowed.

String literals are also known as string constants.
They have been allocated a read only memory. So we cannot alter them.

But character pointer itself has been allocated read-write memory. So the
Same pointer can point to some other string literal.
*/


void q1()
{
    char *ptr = "Hello World!";

//! Recall: Writing string literal is equivalent to writing the pointer to the first character of the string literal.
//! ptr contains the address of the first character of the string literal.

printf("%s",ptr);
}

int main()
{
    q1();
}

//!     STRING LITERALS  V/S  CHARACTER CONSTANTS
/*
*   String literals and character constants are not same
!       "H" --> represented by a pointer to a character 'H'
!       'H' --> represented by an integer (ASCII Code: 72)
todo    printf('\n) --> printf expects a pointer to a character not the integer.
*/