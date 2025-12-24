# include <stdio.h>

int input(char str[], int n)
{
    int ch, i=0;
    while((ch = getchar()) != '\n')
    if(i <n)
    str[i++] = ch;
    str[i] = '\0';
    return i;
}

int main()
{
    char str[100];
    int n = input(str, 5);
    printf("%d %s", n, str);
    return 0;
}

/*
getchar()  function is used to read
one character at a time from the
user input.
It returns an integer equivalent to
the ASCII code of the character.
*/
