#include<stdio.h>
struct Ournode{
char x, y, z;
};
int main()
{
    struct Ournode p={'1', '0', 'c'};
    struct Ournode *q=&p;
    printf("%c, %c", *((char*)q+1), *((char*)q+2));
    // int z =  77;
    // int *pr = &z;
    // printf("%c",(char)*pr);
}