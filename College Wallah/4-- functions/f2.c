#include<stdio.h>
void OddEven(int x){
    x%2!=0? printf("odd") : printf("even");
}
int main(){
    int n;
    printf("enter a number ");
    scanf("%d",&n);
    OddEven(n);
    return 0;
}