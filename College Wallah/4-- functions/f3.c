// main() return
#include<stdio.h>
int min(int x,int y){
    if(x<y) return x;
    else return y;
}
int main(){
    int a,b;
    printf(" enter number a and b respectively ");
    scanf("%d%d",&a,&b);
    printf("minimum number is %d",min(a,b));
    return 0;
}