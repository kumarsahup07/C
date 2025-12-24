#include<stdio.h>
#include<string.h>
int main()
{

//todo - strlen

    char str[] = "Priyanshu Kumar Sahu";
    int size = sizeof(str);             //! it counts all including null value '/0'
    printf("%d\n",size)/sizeof(str[0]);
    int length = strlen(str);
    printf("%d\n",length);            //! it doesnot count null '/0'

//todo -  strcpy

    char s1[111]="PKS";
    char s2[111];
    strcpy(s2,s1);
    puts(s2);                   //! s1 is deepcopy to s2
    
//todo - strcat

    char s3[111]="Priyanshu";
    char s5[111]=" Kumar";
    char s4[111]=" Sahu";
    strcat(s3,s5);
    puts(s3);
}