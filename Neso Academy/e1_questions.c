#include <stdio.h>

void q1()
{
printf("%d", printf("%s", "Hello World!"));
}
// . %s is used to print "string of characters."
// . Printf not only prints the content on the screen.
//It also returns the number of characters that it
// successfully prints on the screen.

void q2()
{
    printf ("%s\n", "Hello");
    printf("%10s", "Hello");
}
// string can print to 10 character wide

void q3()
{
    char c = 255;
    c = c + 10;
    printf("%d", c);
}
//* |265%2^8| i.e equal to 9.



void q4()
{
unsigned int i = 1;
int j = -4;
printf("%u", i+j);
}
//* here %u is used so it will give integer
//* value depends machine to machine if uses %d then -3 is ans.

int main()
{
q1();
printf("\n");
q2();
printf("\n");
q3();
printf("\n");
q4();
printf("\n");
return 0;
}

