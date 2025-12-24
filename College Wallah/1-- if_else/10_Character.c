#include<stdio.h>
int main()
{
    char ch;
    printf("enter character:\n");
    scanf("%c",&ch);
    if(ch>='A' && ch<='Z')
    {
        printf("Uppercase");
    }
    else if(ch>='a' && ch<='z')
    {
    printf("Lowercase");
    }
    else
    {
        printf("Not a character");
    }
    return 0;
}