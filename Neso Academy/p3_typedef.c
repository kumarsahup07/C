//!      USING THE TYPEDEF KEYWORD

//*      Syntax: typedef existing_data_type new_data_type;

// typedef gives freedom to the user by allowing them to create their own types.
// For example:

#include <stdio.h>
typedef int INTEGER;
int main()
{
    INTEGER var=100;
    printf("%d",var);
    return 0;
}
/*
    typedef struct car {
    char engine[50];
    char fuel_type[10];
    int fuel_tank_cap;
    int seating_cap;
    float city_mileage;
    }car;
!   car becomes our new data type
    int main() {
    car c1;
    }
*/