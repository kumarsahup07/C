#include<stdio.h>
struct employee{
    int salary,age;
};
//!     variable are declared in local scope
int manager()
{
    struct employee manager;
    manager.age = 28;
    if(manager.age>=30)
    {
        manager.salary = 65000;
    }
    else
    {
        manager.salary = 50000;
    }
    return manager.salary;
}

int main()
{
    struct employee emp1;
    struct employee emp2;
    printf ("Enter the salary of employeel: ");
    scanf("%d",&emp1.salary);
    printf ("Enter the salary of employee2: ");
    scanf("%d", &emp2.salary);
    printf ("Employee 1 salary is: %d\n", emp1.salary);
    printf("Employee 2 salary is: %d\n", emp2.salary);
    printf("Manager's salary is %d", manager());
}