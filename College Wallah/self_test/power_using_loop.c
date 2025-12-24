#include<stdio.h>
int main(){
    int x,n;
    scanf("%d%d",&x,&n);
    int y =1;
    for(int i=1;i<=n;i++)
    {
        y=y*x;
    }
    printf("%d",y);
    return 0;
}