//* Boiler Plate
#include<stdio.h>
#include<string.h>
int main()
{
    struct car{
        int price;
        float topspeed;
        char *segment;
    };
    //! declaration -- two methods
    struct car aks;
    aks.price = 1200000;
    aks.topspeed = 193.45;
    strcpy(aks.segment,"Sedan");
    printf("%d price have %f topspeed and it is %s segment\n",aks.price,aks.topspeed,aks.segment);
    struct car pks = {1900000,157.23,"Swift"};
    printf("%d roll number is  getting %f topspeed and %s segment\n",pks.price,pks.topspeed,pks.segment);
    aks.price = 1500000;
    printf("%d price have %f topspeed and it is %s segment",aks.price,aks.topspeed,aks.segment);
    return 0;
}