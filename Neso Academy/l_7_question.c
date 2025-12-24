#include<stdio.h>
void get(int n)
{
    if(n<1) return;
    get(n-1);
    get(n-3);
    printf("%d",n);
}

void fun1(int n)
{
    int i = 0;
    if(n>1)
    fun1(n-1);
    for(i=0;i<n;i++)
    printf(" * ");
}

// the function goes to infinite loop when  j  = 50.
int f(int j)
{
    static int i = 50;
    int k;
    if(i==j)
    {
        printf("something");
        k=f(i);
        return 0;
    }
    else return 0;
}

int fun3(int n)
{
    int x =1,k;
    if(n==1) return x;
    for(k=1;k<n;++k)
        x = x + fun3(k)*fun3(n-k);
    return x;
}
/*
Fun(5)  =    1 + fun(1) * fun(4)+ fun(2) *fun(3) + fun(3) * fun(2)
            + fun(4) * fun(1)
        =   1 + 2*[fun(1) *fun(4) + fun(2) * fun(3)]
*/
//! Lecture - 83 
void count(int n)
{
    static int d = 1;
    printf("%d ", n);
    printf("%d ", d);
    d++;
    if(n>1) count(n-1);
    printf("%d ", d);
}

void qq()
{
    int i = 9;
    for(;i;)
    {
        printf("hmm! ");
        i--;
    }
}

int main()
{
    qq();
}