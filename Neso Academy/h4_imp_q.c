#include<stdio.h>

void q1()
{
    int var = 0x43ff;   //! we can use either "0x" or "0X".
    printf("hexadecimal value in small letters %x\n",var);
    printf("hexadecimal value in capital letters %X\n",var);
    printf("decimal value %d\n",var);
}
int main()
{
    q1();
}