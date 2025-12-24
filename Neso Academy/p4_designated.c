//  Designated initialization allows structure members to be initialized in any order.
#include<stdio.h>

// !   USING TYPEDEF
// typedef struct abc {
// int x;
// int y;
// int z;
// }def;       //! def is our new structure
// int main()
// {
//     def a ={.y =20, .x = 10, .z = 30};
//     printf("%d %d %d", a.x, a.y, a.z);
//     return 0;
// }

//!     WITHOUT TYPEDEF
struct abc {
int x;
int y;
int z;
}z,x;       //! here x and z are data types object
int main()
{
    struct abc a ={.y =20, .x = 10, .z = 30};
    printf("%d %d %d", a.x, a.y, a.z);
    return 0;
}