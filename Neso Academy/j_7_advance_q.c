#include<stdio.h>
//! lecture 52 , 53
//! add two numbers without using + operator
//? idea is used to use increment and decrement operators.
//* Algorithm 1 -->
/*
step 1 : x++; y--;
step 2: repeat step1 until y becomes 0.
*/
void sum(int x, int y)
{
    if(y>0)
    {
        while(y!=0)
        {
            x++;
            y--;
        }
    }
    else if(y<0)
    {
        while(y!=0)
        {
            x--;
            y++;
        }
    }
    printf("sum of given number is %d ",x);
}

//? idea is use half adder logic
//* Algorithm 2 -->
/*
half adder circuit having two input and two output
A and B are input, S(sum) and C(carry) as output.
S = A xor B ; C = A and B ;
*/
void sum2(int x, int y)
{
    int s,c;
    while(y!=0)
    {
        s = x^y;
        c = (x&y)<<1;
        x = s;
        y = c;
    }
    printf("total sum is %d ",x);
}













int main(void)
{
    int a,b;
    printf("enter any two number ");
    scanf("%d%d",&a,&b);
    sum(a,b);
    printf("\n");
    sum2(a,b);
}