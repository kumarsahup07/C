//! Null Character -->  '\0'
#include<stdio.h>
int main()
{
    char arr[]="Hello World"; //* here it takes null character automatically only in this double inverted.
    int i =0;
    while(arr[i]!='\0')
    {
        printf("%c",arr[i]);
        i++;
    }
    printf("\n");
    char  brr[] = "hey\0world";
    printf("%s\n",brr);             
    /*
    !    %s and puts take value till null character after null character
    !    only printf will give all character in output  
    */
    puts(brr);
    int j =0;
    while(brr[j]!='\0')
    {
        printf("%c",brr[j]);
        j++;
    }
    printf("\n");
    for(int k=0;k<sizeof(brr);k++)
    {
        printf("%c",brr[k]);
    }
    return 0;
}