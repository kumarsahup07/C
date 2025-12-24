#include<stdio.h>
int main()
{
    char str[] = "College Wallah";
    char * ptr = str;
    *(ptr+1) = 'P';             //! we can change each character but not entire.
    while(*ptr!='\0')
    {
        printf("%c",*ptr);
        ptr++;
    }
    printf("\n");
    puts(str);
    return 0;
}