//todo - WAP o reverse a string into another string variable name brr[].
#include<stdio.h>
#include<string.h>
int main()
{
    char str[50];
    puts("Enter your words:");
    // scanf("%[^\n]s",&str);
    gets(str);
    int size = strlen(str);
    printf("%d\n",size);
    char brr[50];
    for( int i =0 ; i<size ; i++)
    {
        brr[i]=str[size-1-i];       //! this use only when creating another string array to store e.g brr.
        printf("%c",brr[i]);
    }
    return 0;
}