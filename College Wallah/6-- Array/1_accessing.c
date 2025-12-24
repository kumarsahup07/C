// Accessing elements in array

#include<stdio.h>
int main(){
    int arr[4]={10,20,30,40};       //    int arr[]={10,20,30,40}; can also be written in this form.
    printf("second element of this array is %d",arr[1]);
    arr[1]=15;          // second element of this array is now updated to 10 to 15.
    printf("\n");
    printf("now second element of this array is %d",arr[1]);
    return 0;
}