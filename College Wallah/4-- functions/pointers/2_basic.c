#include<stdio.h>
int main()
{
    int i = 10;
    float j = 11.4;
    char k ='P';
    printf("%d %f %c",i,j,k);
    printf("\n");
    int* p = &i;
    float* q = &j;
    char* r = &k;
    printf("%d  %d  %d",p,q,r);     // given input
    printf("\n");
    printf("%d  %f  %c",*p,*q,*r);  // integer value
    printf("\n");
    printf("%p  %p  %p",p,q,r);     // address value
    return 0;
}