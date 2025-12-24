/*
A recursive function is said to be tail recursive if the recursive call is the last thing
done by the function. There is no need to keep record of the previous state.
*/
#include<stdio.h>
void fun1(int n)
{
    if(n == 0)
    return;
    else
    printf("%d ",n);
    return fun1(n-1);
}


/*
A recursive function is said to be non-tail recursive if the recursive call is not the
last thing done by the function. After returning back, there is some something left
to evaluate.
*/

void fun2(int n)
{
    if(n == 0)
    return;
    fun2(n-1);
    printf("%d ", n);
}

void fun3(int n)
{
    if(n==1)
    return 0;
    else
    return 1 + fun(n/2);
}

int main()
{
    fun1(3);
    printf("\n");
    fun2(3);
    printf("\n");
    printf("%d",funn(8));
    return 0;
}