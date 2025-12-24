//todo  Way 2 : Declaring and Initializing Multiple Variables

#include<stdio.h>
#include<string.h>
struct student
{
char name[20];
int roll;
float marks;
}
std1 = {"Pritesh",67,78.3},  //! look carefully here comma operator is used to declare multiple variables
std2 = {"Don",62,71.3};
int main()
{
    printf("%s is name and roll number is %d and marks is %f\n",std1.name,std1.roll,std1.marks);
    printf("%s is name and roll number is %d and marks is %f\n",std2.name,std2.roll,std2.marks);
}