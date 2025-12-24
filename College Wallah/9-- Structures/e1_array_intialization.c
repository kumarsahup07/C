//todo Way1 : Initializing After Declaring Structure Array :

#include<stdio.h>
#include<string.h>
struct Book
{
    char bname[20];
    int pages;
    char author[20];
    float price; 
}   
    b1[3] = {
        {"Let us C",700,"YPK",300.00},
        {"Wings of Fire",500,"APJ Abdul Kalam",350.00},
        {"Complete C",1200,"Herbt Schildt",450.00}
            };
int main()
{
    for (int i  = 0; i < 3; i++)
    {
        printf("Name- %s\n",b1[i].bname);
        printf("Pages- %d\n",b1[i].pages);
        printf("Author- %s\n",b1[i].author);
        printf("Price- %.2f\n",b1[i].price);
        printf("\n");
    }
    return 0;
}