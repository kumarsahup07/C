// Keep taking numbers as input from user until enters an multiple of 7.
#include<stdio.h>
int main()
{
    int n;
    do{
        printf("enter number\n");
        scanf("%d",&n);
        printf("%d \n",n);
        if(n%7!=0){
            break;
        }
    }while(1);
    printf("%d is not divisible by 7\n",n);
    return 0;
}