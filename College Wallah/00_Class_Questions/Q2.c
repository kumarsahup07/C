#include<stdio.h>

    int fact(int x){
        int fact = 1;
        for(int i=1;i<=x;i++)
        {
            fact=fact*i;
        }
        return fact;
    }
    int main()
    {
        int n;
        for(int n=1;n<=10;n++)
        {
            printf("%d! = %d",n,fact(n));
            printf("\n");
        }
        return 0;
    }
