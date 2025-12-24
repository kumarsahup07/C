//!     ENUMERATIONS
/*
An enumerated type is a user defined type which is used to assign names to
integral constants because names are easier to handle in program
*/
#include<stdio.h>
enum Bool {False, True};

int main()
{
    enum Bool var;
    var = True;
    printf("%d", var);
}
/*
False and True are the names to integral constants.
*/
/*
If we do not assign values to enum names then, automatically compiler will
assign values to them starting from O.
*/
/*
!   Hey! But we can also use #define to assign names to integral constants.
!   Then, why do we even need enum?
*/
/*
Two important reasons:
1) Enums can be declared in the local scope
2) Enum names are automatically initialized by the compiler
*/
//!     Some Important Facts -->
/*
FACT #1: Two or more names can have same value.

int main() {
enum point {x = 0, y = 0, z = 0};
printf("%đ %d %d", x, y, z);
return 0;
}
!   Output: 0 0 0
*/
/*
FACT #2: We can assign values in any order. All unassigned names will
get value as value of previous name + 1

int main() {
enum point {y=2, x =34, t, z = 0};
printf("%d %d %d %d", x, y, z, t);
return 0;
}
! Output: 34 2 0 35
? here t is 35
*/
/*
FACT #3: Only integral values are allowed

int main() {
enum point {x=34, y = 2.5, z = 0};
printf("%d %d %d", x, y, z);
return 0;
}
!   Output:  ERROR: Enumerator value for 'y' is not an integer constant
*/
/*
FACT #4: All enum constant must be unique in their scope.

int main() {
enum point1 {x = 34, y = 2, z = 0};
enum point2 {x = 4, p = 25, q = 1};
printf("%d %d %d %d %d", x, y, z, p, q);
return 0;
}
!   Output: ERROR: Redeclaration of enumerator 'x'
*/