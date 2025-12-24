#include<stdio.h>
#include<string.h>
typedef struct cricketer
{
    int age;
    char name[44];
    char lastname[44];
    int no_of_matches;
    float average;
}cricketer;
int main()
{
    cricketer arr[2];
    for (int i = 0; i < 2; i++)
    {
        puts("enter details");
        scanf(" %[^\n]s",arr[i].name);
        // scanf("%s",arr[i].lastname);
        scanf("%d",&arr[i].age);
        scanf("%f",&arr[i].average);
        scanf("%d",&arr[i].no_of_matches);
        printf("\n");
    }
        for (int i = 0; i < 2; i++)
    {
        printf("Name %s\n",arr[i].name);
        printf("Age %d\n",arr[i].age);
        printf("Average %f\n",arr[i].average);
        printf("No of matches %d\n",arr[i].no_of_matches);
        printf("\n");
    }
    return 0;
}