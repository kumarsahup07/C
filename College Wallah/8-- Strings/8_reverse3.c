//todo - WAP o reverse a string into another string variable name brr[].(for loop)
#include<stdio.h>
int main()
{
    char str[50];
    puts("Enter your words:");
    scanf("%[^\n]s",&str);
    int k = 0;
    int size = 0;
    while(str[k]!='\0')
    {
        size++;
        k++;
    }
    for( int i =0  , j=size-1 ; i<j ; i++ , j--)
    {
        char temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }
    puts("reverse is");
    puts(str);
    return 0;
}