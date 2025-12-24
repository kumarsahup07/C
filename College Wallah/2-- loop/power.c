// WAP if two number is entered (a,b--a^b) raised the poower.
#include<stdio.h>
int main()
{
    int  a,b;
    printf("enter base ");
    scanf("%d",&a);
    printf("enter power");
    scanf("%d",&b);
    int power =1;
    for(int i=1;i<=b;i++)
    {
        power=power*a;
    }
    printf("%d is raised to power %d is %d",a,b,power);
    return 0;
}