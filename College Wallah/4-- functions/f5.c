// formal parameter and actual parameters
#include<stdio.h>
int min(int x,int y){               // formal parameters
    if(x<y) return x;
    else return y;
}
int main(){
    int x=9,y=4;
    int m = min(x,y);               // actual parameters
    printf("minimum of number is %d",m);
    return 0;
}