/*
*  Ques : Create a structure type 'Person' with name,
*  salary and age as its attributes. Declare and initialize 2
*   variables for this. Print the name of first person and age of the other.
*/
#include<stdio.h>
#include<string.h>
int main()
{
    typedef struct person{
        int age;
        int salary;
        char* name;
    }person;
    //! declaration -- two methods
    person p1 = {22,92334,"GK Prudhvi Raj"};
    printf("%d roll number is  getting %d salary and %s name\n",p1.age,p1.salary,p1.name);
    person p2 = {29,98098,"Mohan Kumar"};
    printf("%d roll number is  getting %d salary and %s name\n",p2.age,p2.salary,p2.name);
    printf("name of first person %s\n",p1.name);
    printf("age of second person %d\n",p2.age);
    return 0;
}