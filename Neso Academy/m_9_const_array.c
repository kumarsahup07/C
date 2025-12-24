// Either one dimensional or multi-dimensional arrays can be made
// constant by starting the declaration with the keyword const.

// For example:
#include<stdio.h>
int main()
{
const int a[10] = {1,2,3,4,5,6,7,8,9,10};
// a[1] = 45;
printf("%d\n",a[1]);
}