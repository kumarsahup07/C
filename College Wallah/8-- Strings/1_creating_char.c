#include<stdio.h>
int main()
{
    char arr[]={'H','e','l','l','o',' ','W','o','r','l','d'};
    int size = sizeof(arr)/sizeof(arr[0]);
    printf("size of this character array is %d\n",size);
    for(int i=0;i<size;i++)
    {
        printf("%c",arr[i]);
    }
    return 0;
}