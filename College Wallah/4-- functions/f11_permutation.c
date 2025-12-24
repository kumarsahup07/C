#include<stdio.h>
#include<math.h>
int fact(int z){
    int f=1;
    for(int i=1;i<=z;i++)
    {
        f=f*i;
    }
    return f;
}
int npr(int n , int r){
    return fact(n)/(fact(n-r));
}
int main(){
    int x,y;
    printf(" enter x and y respectively ");
    scanf("%d%d",&x,&y);
    int p = npr(x,y) ;
    printf("permutation of given number is %d",p);
    return 0;
}