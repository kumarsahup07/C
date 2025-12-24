#include<stdio.h>
int main()
{ 
    int ar1[] = {8,4,5,9,7,3,4,2,1,9,0};
    for (int i = 0; i < sizeof(ar1)/4; i++)
    {
        printf("%d ",ar1[i]);
    }
    printf("\n");
    for (int i =sizeof(ar1)/4-1; i >=0 ; i--)
    {
        printf("%d ",ar1[i]);
    }
}