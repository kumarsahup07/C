#include<stdio.h>
#include<string.h>
void change(char atr[]){
atr[0]='a';
}
int main()
{
    char str[11]={"hello"};
    change(str);
    puts(str);
    return 0;
}