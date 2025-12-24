#include<stdio.h>
#include<string.h>
#define nl printf("\n")
void string_copy()
{
    char str1[] = "Hello!";
    char str2[11];
    printf("%s\n",strcpy(str2,str1));
    printf("%s",str2);
}

void scpy2()
{
    char str1[]="hello!";
    char str2[11];
    char str3[11];
    strcpy(str3,strcpy(str2,str1));
    printf("%s %s",str2,str3);
}

/*
In the call to strcpy(str1, str2), there is no way the strcpy will check whether
the string pointed by str2 will fit in str1

If the length of the string pointed by str2 is greater than the length of the
character array str1 then it will be an undefined behaviour.

To avoid this we can call strncpy function.
*/

void stringncopy()
{
    char str1[6] = "Hello";
    char str2[4];
    strncpy(str2, str1, sizeof(str2));
    printf("%s", str2);
}
/*
!   strncpy will leave the string in str2 (destination) without a terminating
!   NULL character, If the size of str1 (source) is equal to or greater
!   than the size of str2 (destination).
*/
void strinncpy()
{
    char str1[6] = "Hello";
    char str2[6];
    strncpy(str2, str1, sizeof(str2));
    str2[sizeof(str2) - 1] = '\0'; 
//! here null character is added
    printf("%s", str2);
}

int main()
{
    string_copy();
    nl;
    scpy2();
    nl;
    stringncopy();
    nl;
    strinncpy();
}