#include<stdio.h>
int main()
{
    int n;
    printf("enter any number\n");
    scanf("%d",&n);
    if(n>0){
        printf("%d is a positive number\n",n);
    }
    else
    {
        printf("%d is a negative number\n",n);
    }
    return 0;
}
