#include<stdio.h>
#include<string.h>
#include<stdbool.h>
typedef struct date
{
    int date;
    int month;
    int year;
}date;
int main()
{
    date a,b;
    // a--> 05/12/1995
    // b--> 01/12/2023
    a.date=12;a.month=1;a.year=2023;
    b.date=9;b.month=3;b.year=2004;
    bool flag = 1;
    if(a.date!=b.date) flag=0;
    if(a.month!=b.month) flag=0;
    if(a.year!=b.year) flag=0;

    if(flag==0) printf("dates are not same");
    else printf("dates are same");
    return 0;
}