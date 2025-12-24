#include<stdio.h>
#include<string.h>

void foo(char *a)
{
    if (*a && *a != ' ')
    {
    foo(a+1);
    putchar(*a);
    }
}


int main()
{
    char c[]= "GATE2011";
    char *p = c;
    printf("%s",p+p[3]-p[1]);
    printf("\n");
    char s[]="ABCD EFG";
    foo(s);
    // means --> 1000+C-A --> 1000+69-65  --> 1004 i.e. from 2 onwards
}