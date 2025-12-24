//todo - WAP o reverse a string into same name variable.
#include<stdio.h>
int main()
{
    char str[50];
    puts("Enter your words:");
    scanf("%[^\n]s",str);
    int k = 0;
    int size = 0;
    while(str[k]!='\0')
    {
        size++;
        k++;
    }
    int i = 0;
    int j = size-1;
    while(i<j)
    {
        char temp = str[i];
        str[i] = str[j];
        str[j] = temp;
        i++;
        j--;
    }
    puts("reverse is");
    puts(str);
    return 0;
}