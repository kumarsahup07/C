#include<stdio.h>
#include<string.h>
typedef struct student
{
    char* name;
    int roll_no;
    char* branch;
}student;               //! here student is struct student (means structure)
int main()
{
    student p ={"Priyanshu",2330179,"ECSc"};  /*p,s,g are variable*/
    student s ={"Sriyam",232059,"EE"};
    student g ={"GK",2330159,"ECSc"};
    printf("%s is name having branch %s and roll number is %d\n",p.name,p.branch,p.roll_no);
    printf("%s is name having branch %s and roll number is %d\n",s.name,s.branch,s.roll_no);
    printf("%s is name having branch %s and roll number is %d\n",g.name,g.branch,g.roll_no);
    return 0;
}
