#include<stdio.h>
#include<string.h>
int main()
{
    struct book
    {
        char name[50];
        float price;
        int no_of_pages;
    }a,b,c;         //! here we declare name of structure instead of declaring down. ex- struct book a;
    
    a.price=1197.89;
    a.no_of_pages=568;
    strcpy(a.name,"Secret Seven");
    b.price=1997.89;
    b.no_of_pages=968;
    strcpy(b.name,"Famous Five");

    printf("Name - %d no of pages %d and price is %d\n",a.name,a.no_of_pages,a.price);
    printf("Name - %d no of pages %d and price is %d\n",b.name,b.no_of_pages,b.price);
    return 0;
}