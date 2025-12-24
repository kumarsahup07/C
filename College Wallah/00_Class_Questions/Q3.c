#include<stdio.h>
int area(int a){
    return 3.14*a*a;
}
int main()
{
    int a;
    printf("enter radius ");
    scanf("%d",&a);
    printf("%d",area(a));
    return 0;
}