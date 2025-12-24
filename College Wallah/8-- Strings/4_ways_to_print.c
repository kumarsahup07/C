#include<stdio.h>
#include<string.h>
int main()
{
    char arr[]={'H','e','l','l','o',' ','W','o','r','l','d'};
    int size = sizeof(arr)/sizeof(arr[0]);
    printf("size of this character array is %d\n",size);
    for(int i=0;i<size;i++)
    {
        printf("%c",arr[i]);
    }
    printf("\n");


    char brr[]="Hello World";
    int i =0;
    while(brr[i]!='\0')
    {
        printf("%c",i[brr]);
        i++;
    }
    printf("\n");


    char crr[]="This is another way to print";
    int j=0;
    while(crr[j]!='\0')
    {
        printf("%c",*(j+crr));
        j++;
    }
    return 0;
}