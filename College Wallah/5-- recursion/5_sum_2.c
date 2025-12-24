#include<stdio.h>
int sum(int n){
    if(n==1) return 1;          // base case
    int recAns= n+sum(n-1);     // work or recurrence relation
    return recAns;
}
int main(){
    int n;
    printf("enter a number ");
    scanf("%d",&n);
    printf("%d",sum(n));
    return 0;
}