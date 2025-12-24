/*
do{
    // do something
}while(condition);
Q> what will be the output ?
answer> only 20 will be given on output because,
in do while except the fact that it is guaranteed to execute at least one time.
so in this case only 20 will return then it will check condition while(i<=10) 
which is not true so it will not run then.*/

#include<stdio.h>
int main()
{
    int i=20;
    do{
        printf("%d\n",i);
        i++;
    }while(i<=10);
    return 0;
}