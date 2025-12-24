#include<stdio.h>
#include<string.h>
int main()
{
    char str[]={"priyanshu"};
    int n = strlen(str);
    printf("%d",n);
    for(int i =0,j=n-1; i<j ;i++,j--)
    {
        int temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }
    printf("\n");
    for(int i=0;i<n;i++)
    {
        printf("%c",str[i]);
    }
    return 0;
}