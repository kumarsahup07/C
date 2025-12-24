#include<stdio.h>
int main()
{
    int a=5,b=6,c=7;
    int d=5,e=2;
    printf("%d %d %d\n",++a,b++,c++);   // 6 6 7

    // a++ means use then increase as you can see with b and c.
    // ++a means first increase then use.

    printf("%d\n",d+++e);   // 7
    printf("%d\n",e);   // 2

    //! d++ + e --> here four token considered.
    //! example->  int a = 5;  
    //* <-- here 5 token i.e. |int| |a| |=| |5| |;|

    printf("%d\n",d + ++e); //output is 9 since d is 6 and e is now 3
}