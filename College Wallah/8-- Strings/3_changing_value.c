#include<stdio.h>
int main()
{
    char str[] = "Physics Wallah";
    str[0]='M';         //* P will change to M.
    str[1]=97;          //* h will change to a.
    int i =0;
    while(str[i]!='\0')
    {
        printf("%c",str[i]);
        i++;
    }
    return 0;
}