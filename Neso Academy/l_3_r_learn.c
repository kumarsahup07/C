//! STRUCTURE
/*
Fact()
{
    if()
    {
        ....    //! BASE CASE             --2
    }
    else
    {
        ....    //! recursive procedure  -- 1
    }
}
*/

/*
Divide the problem into smaller sub-problems.

Calculate Fact(4)

Fact(1) = 1

Fact(2) = 2 * 1 = 2 * Fact(1)

Fact(3) = 3 * 2 * 1 = 3 * Fact(2)

Fact(4) = 4 * 3 * 2 * 1 = 4 * Fact(3)

Fact(n) = n * Fact(n-1)
*/
//! lets take an exapmle
/*
Specify the base condition to stop the recursion.

Calculate Fact(4)

Fact(1) = 1         --here it is the base case

Fact(2) = 2 * 1 = 2 * Fact(1)

Fact(3) = 3 * 2 * 1 = 3 * Fact(2)

Fact(4) = 4 * 3 * 2 * 1 = 4 * Fact(3)

!    Base condition is the one which doesn't require to call the
!   same function again and it helps in stopping the recursion.
*/