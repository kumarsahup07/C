/*
    switch(number){
        case c1: //do something
            break;
        case c2: //do something
            break;
    default: //do something
    }
    
Properties--
a. Cases can be in any order.
b. Nested Switch(switch include switch) are allowed.

 */

#include<stdio.h>
int main()
{
    int day;
    printf("enter day(1-7):\n");
    scanf("%d",&day);
    switch (day)
    {
        case 1: printf("Monday\n");
        break;
        case 2: printf("Tuesday\n");
        break;
        case 3: printf("Wednesday\n");
        break;
        case 4: printf("Thursday\n");
        break;
        case 5: printf("Friday\n");
        break;
        case 6: printf("Saturday\n");
        break;
        case 7: printf("Sunday\n");
        break;
    default: printf("not a valid day");
    }
    return 0;
    }