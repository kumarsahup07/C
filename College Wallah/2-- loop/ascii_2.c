// WAP to print all the ascii values and their equivalent character
// of 26 alphabet using a while loop.
#include<stdio.h>
int main()
{
    for (int i = 65 ; i <= 90; i++)
    {
        printf("%c - ",i);
        printf("%d\n",i);
    }
    return 0;
}