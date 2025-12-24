#include<stdio.h>
int main()
{
    int n;
    printf("enter number\n");
    scanf("%d",&n);
    int i=1,sum=0;
    do{
        sum=sum+i;
        i++;
    }while(i<=n);
    printf("%d",sum);
    return 0;
}