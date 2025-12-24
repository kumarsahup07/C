#include<stdio.h>
#include<math.h>
int fact(int n){
    int f=1;
    for(int i=1;i<=n;i++)
    {
        f=f*i;
    }
    return f;
}
int ncr(int n,int r){
    return fact(n)/(fact(r)*fact(n-r));
}
int main(){
    int n,r;
    printf("enter n and r respectively");
    scanf("%d%d",&n,&r);
    int ans = ncr(n,r);
    printf(" combination is %d ",ans);
    return 0;
}