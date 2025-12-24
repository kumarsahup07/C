#include<stdio.h>
#include<string.h>
int main()
{
    char p[20];
    char *s = "string";
    int length = 6;
    int i;
    for (i = 0; i < 6; i++)
    p[i]=s[length - i];
    printf("%s",p);
}
/*
printf function will print everything before the null character
and will not see anything after null character. Therefore,
nothing will be printed on the screen
*/