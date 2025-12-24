#include<stdio.h>
#include<string.h>
void main()
{
    char str[100];
    puts("enter name");
    gets(str);
    int n = strlen(str);
    for(int i = 0;i<n-1;i++)
    {
        for(int j=0;j<n-1-i;j++)
        {
            if(str[j]>str[j+1])
            {
                char temp = str[j];
                str[j] = str[j+1];
                str[j+1]=temp;
            }
        }
    }
            for(int i=0; i<n; i++)
    {
        printf("%c ",str[i]);
    }
}