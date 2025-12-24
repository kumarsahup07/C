//* Boiler Plate
#include<stdio.h>
int main()
{
    struct student{
        int rollno;
        float percent;
        char grade;
    };
    //! declaration -- two methods
    struct student aks;
    aks.rollno = 12;
    aks.percent = 93.45;
    aks.grade = 'A';
    printf("%d roll number is  getting %f percent and %c grade",aks.rollno,aks.percent,aks.grade);
    printf("\n");
    struct student pks = {19,97.23,'A'};
    printf("%d roll number is  getting %f percent and %c grade",pks.rollno,pks.percent,pks.grade);
    return 0;
}