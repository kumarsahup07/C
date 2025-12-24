#include<stdio.h>
//* SYNTAX --> #define NAME value
//! here job of preprocessor(not compiler) to replace NAME with value.

#define PI 3.14759  //look here ";"(semicolon) not required.

#define add(x,y) x+y    //we can use as function also.

//! we can write multiple line using "\".
#define greater(x, y) if(x > y) \
printf("%d is greater than %d", x, y); \
else \
printf("%d is lesser than %d", x, y);

#define add(x, y) x+y       // first expansion then evaluation

int main(void)
{
    printf("%.5f\n",PI);
    printf("%d\n",add(4,5));
    greater(5,7);
    printf("result of expression a * b + c is: %d\n", 5 * add(4, 3));

    
//*     Some predefined macros like __ DATE __ ,
//*     __ TIME __ can print current date and time.

    printf("Date: %s\n",__DATE__);
    printf("Time: %s\n",__TIME__);
}