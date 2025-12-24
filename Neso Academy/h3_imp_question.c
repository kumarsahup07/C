#include<stdio.h>

void q1()
{
    int var=054;        //if "0" is places before digit then it is always octal value 
    printf("decimal value is %d\n",var);      // it will print decimal value of given octal value
    printf("octal value is %o\n",var);
}

void q2()
{
    #define STRING "%s\n"
    #define NESO "welcome here!"
    printf(STRING,NESO);    // this is same as--> printf("%s\n","welcome here!");
}

int main(void)
{
    q1();
    q2();
    printf("%s\n","welcome here!");
}