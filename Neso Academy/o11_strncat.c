/*
!       STRNCAT FUNCTION
strncat is the safer version of strcat.

It appends the limited number of characters specified by the third argument
passed to it.
Note: strncat automatically adds NULL character at the end of the resultant
string.
*/
#include <stdio.h>
#include <string.h>

int main()
{
    char str1[5], str2[100];
    strcpy(str1, "He");
    strcpy(str2, "1lo!");
    strncat(str1, str2, sizeof(str1) - strlen(str1) - 1);   // strncat(str1, str2, (5-2-1)2);
    printf("%s", str1);
    //! here str1 contains 5 character 'H', 'e', '1','l','\0'
    return 0;
}