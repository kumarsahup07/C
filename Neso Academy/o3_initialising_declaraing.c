//!         DECLARING A STRING VARIABLE
/*
A string variable is a one dimensional array of characters that is capable of
holding a string at a time.

For example:    char s[6];

Note: Always make the array one character longer than the string. If length of
the string is 5 characters long than don't forget to make extra room for Null
character.

Failing to do the same may cause unpredictable results when program is
executed as some C libraries assume the strings are Null terminated.
*/


//!         INITIALIZING A STRING VARIABLE
/*
EXAMPLE:    char s[6] = "Hello";
Although, it seems like "Hello" in the above example is a string literal but it is
not.
When a string is assigned to a character array, then this character array is
treated like other types of arrays. We can modify its characters.

char s[6] = "Hello";
char s[6] = { 'H', 'e', '1', '1', 'o', '\0'};
They both are equal
Recall: We cannot modify a string literal
!       char *name = "Hello";
?   do not use *name as string while taking values as strings
!       *name = 'M';                 -->Error
But we can modify a char array
!       char s[6] = "Hello";
!       s[0] = 'M';                 -->No problem
*/

//!     SHORT LENGTH INITIALIZER
/*
    char s[7] = "Hello";
    !   extra length is fulfilled by null character '\0'
*/

//!    LONG LENGTH INITIALIZER
/*
    char s[4] = "hello";
    ! rest of part is truncated, with warning: initializer-string for array of chars is too less
*/

//!     EQUAL LENGTH INITIALIZER
/*
    char s[5] = "Hello";
    ! undefined behaviour
*/

//! best way
//*    char s[]="Hello";    --> it also takes null value '\0'.