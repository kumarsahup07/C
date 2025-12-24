#include<stdio.h>
#define nl printf("\n")
int main()
{
    int a[] = {11,22,36,5,2};
    int sum = 0 , *p;
    for( p = &a[0] ; p <= &a[4] ; p++)  //todo or --> (p=a;p<=p+4;p++)
    {
        sum += *p;
    }
    printf("%d",sum);
}
