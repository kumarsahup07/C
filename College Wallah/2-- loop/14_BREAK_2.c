// Keep taking numbers as input from user until enters an odd number.

#include<stdio.h>
int main()
{
    int n;
    do{
        printf("enter number\n");
        scanf("%d",&n);
        printf("%d\n",n);
        if(n%2!=0){
            break;
        }
    }while(1);
    printf("thank you\n");
    return 0;
}