#include <stdio.h>
int main ()
{
float var1 = 3.1415926535897932;
double var2 = 3.1415926535897932;
long double var3 = 3.141592653589793213456;

printf("%d\n", sizeof(float));
printf("%d\n", sizeof(double)) ;
printf("%d\n", sizeof(long double)) ;
//! %.nf here n means numbers after decimal places
printf("%.16f\n",var1);
printf("%.16f\n", var2);
printf("%.21Lf\n", var3);//! 'L' means long double and 'l' means double


int var4 = 4/9;
printf("%d\n", var4);
//* here 4/9 is integer value so output is 0.00
float var5 = 4/9;
printf("%.2f\n", var5);
//* here datatype is float and values are in decimal
float var6 = 4.0/9.0;
printf("%.2f\n", var6);

return 0;
}