#include<stdio.h>
#include<string.h>
int main()
{
    char* ptr = "College Wallah";
    ptr = "Physics Wallah";         //! entire string can changed when used pointer in str but if,
                                    //! we want to change only one or more character that does not work.
    puts(ptr);
    printf("%s\n",ptr);
    while(*ptr!='\0')
    {
        printf("%c",*ptr);
        ptr++;
    }
    printf("\n");
    return 0;
}