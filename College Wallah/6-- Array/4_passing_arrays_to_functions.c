#include<stdio.h>
// void change(int x){
//     x=90;
// }
// int main()
// {
//     int x=6;
//     printf(" x = %d\n",x);
//     change(x);          // change does not work because pass by values but not in case of array
//     printf(" now x = %d\n",x);
//     return 0;            // output is 6 , 6.
// }
// in case of array

void change(int x[],int n){
    printf("no of elements in this array is %d\n",n);
    x[2]=90;
}
int main()
{
    int arr[]={5,2,7,9,0};
    int n = sizeof(arr)/sizeof(int);
    printf("no of elements in this array is %d\n",n);
    printf("before using function %d\n",arr[2]);
    change(arr,n);
    printf("after using function %d\n",arr[2]);
    return 0;
}