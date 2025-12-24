// Library functions
// power
#include<stdio.h>
#include<math.h>
int main(){
    float a;
    printf("enter base :");
    scanf("%f",&a);
    printf("enter power :");
    int b;
    scanf("%d",&b);
    float p = pow(a,b);
    printf("%f is raised to the power %d is %f",a,b,p);
    return 0;
}