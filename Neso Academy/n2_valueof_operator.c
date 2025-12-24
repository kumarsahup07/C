/*
Value of operator/indirection operator/dereference operator is an operator that
is used to access the value stored at the location pointed by the pointer.
*/
/*
?   int x =5;
?   int *ptr = &x;
?   printf("%d",*ptr);      -->It says go to the address of object and take what is stored in the object.
*/
/*
We can also change the value of the object pointed by the pointer.

?   int x = 10;
?   int *ptr = &x;
?   *ptr = 7;
?   printf("%d",*ptr);
*/
/*
!   illegal operations
!  1) Never apply the indirection operator to the uninitialized pointer
todo    For example:

int *ptr;
printf("%d", *ptr);

Output:
Undefined behaviour
! 2) Assigning value to an uninitialized pointer is dangerous.
todo    For example:
int *ptr;
*ptr = 1;

Output:
Segmentation Fault (SIGSEGV)
Usually, segmentation fault is caused by program trying to read or 
write an illegal memory location.
*/