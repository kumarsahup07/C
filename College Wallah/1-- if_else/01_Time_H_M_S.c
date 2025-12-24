#include<stdio.h>
int main()
{
    int time;
    puts("Enter time in seconds");
    scanf("%d",&time);
    int H = time/3600;
    int M = time%3600/60;
    int S = time%3600%60;
    printf("%d- hour: %d- minute: %d- second",H,M,S);
    return 0;
}