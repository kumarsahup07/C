/*
!       STRCAT (STRING CONCATENATE) FUNCTION

Prototype: char* strcat(char* str1, const char* str2);

Strcat function appends the content of string str2 at the end of the string str1

It returns the pointer to the resulting string str1
*/
#include<stdio.h>
#include<string.h>

void s1()
{
    char str1[100], str2[100];
    strcpy(str1, "Welcome to ");
    strcpy(str2, "our Academy");
    strcat(str1, str2);
    printf("%s", str1);
}

void s2()
{
    char str1[15], str2[100];
    strcpy(str1, "Welcome to ");
    strcpy(str2, "our Academy");
    strcat(str1, str2);
    printf("%s", str1);
    //!  Because you are trying to add more characters than the memory allocated.
}

