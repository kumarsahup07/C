#include<stdio.h>
int a =9;               // global variable
void change(){
    a=7;
}
int main(){
    int a=8;            // local variable
    printf("%d",a);
    change();
    printf("%d",a);
    return 0;
}