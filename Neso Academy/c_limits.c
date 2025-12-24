#include <stdio.h>
#include <limits.h>
int main()
{
int var1 = INT_MIN;
int var2 = INT_MAX;
printf("range of signed integer is from: %d to %d", var1, var2);

printf("\n");

unsigned int varl = 0;
unsigned int var2 = UINT_MAX;
printf("range of unsigned integer is from:%u to %u",varl,var2);

printf("\n");

short int var1 = SHRT_MIN;
short int var2 = SHRT_MAX;
printf("range of short signed integer is from: %d to %d", var1, var2);

printf("\n");

short unsigned int var1 = 0;
unsigned short int var2 = USHRT_MAX;
printf("range of short unsigned integer is from: %u to %u", var1, var2);

return 0;
}
/*
sizeof (short) <= sizeof (int) <= sizeof (long).
Writing signed int some_variable_name;
!is equivalent to writing
int some_variable_name;
%d is used to print "signed integer"
%u is usedto print "unsigned integer"
%ld is used to print "long integer" equivalent to "signed long
integer"
%lu is usedto print "unsigned long integer"
%lld is usedto print "long long integer"
%llu is usedto print "unsigned long long integer"
*/