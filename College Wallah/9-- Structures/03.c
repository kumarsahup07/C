//todo Create a structure type "book" with names, price and number of pages as its attributes.
#include<stdio.h>
#include<string.h>
int main()
{
    struct book
    {
        char* name;
        int price;
        int no_of_pages;
    };
    struct book A1;
    strcpy(A1.name,"Secret Seven");
    A1.price = 1299;
    A1.no_of_pages = 552;
    printf("%s is name of the book and its price is %d and having %d pages",A1.name,A1.price,A1.no_of_pages);
    return 0;
}