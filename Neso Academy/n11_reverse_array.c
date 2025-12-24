#include<stdio.h>
#define nl printf("\n")
# define N 5
int main()
{
    int a[N],*p;
    printf("enter element in array \n");
    for(p=a;p<=a+N-1;p++)       //p=a means address containing  of  a[0]
    {                           // p=a+N-1 means address a[4]
        scanf("%d",p);
    }
    printf("its reverse is \n");
    for(p=a+N-1;p>=a;p--)
    {
        printf("%d ",*p);
    }
}