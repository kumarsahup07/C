/*
!       1D Array
    int a[4] = {1,2,3,4};
    means array of 4 integers pointer to first element of the array
    a => 1000   (address of first element in 1D array)
    *a => 1     (pointer to first element of 1D array)
*/

/*
!       2D Array
    int a[2][2] = {{1,2},{3,4}};
    two 1-D array each of which contains two elements
    if their is pointer, a i.e. pointer to the first 1D array
    a => 1000 pointer to the first dimensional array i.e.{1,2}
    a+1 => 1008 (pointer to second 1D array i.e. {3,4})
    *a => *(pointer to 1st 1D array) means pointer to the first element of first 1D array
?    **a => *(*a) => *(*(a+0)) => *(&a[0][0]) => a[0][0] => 1
    *(a+1) => pointer to the first element of second 1D array i.e.{3,4}
?   ** (a+1) => ** (pointer to the 2nd 1D array) => *(pointer to the 1st element of 2nd 1D array) => 3
    *(a+1)+1 => pointer to the 1st element of 2nd 1D array +1 => pointer to the 2nd element of 2nd 1D array
?   *(*(a+1)+1) => *pointer to the 2nd element of 2nd 1D array => 4 => a[1][1]
*/

/*
!       3D Array
    int a[2][2][2] = { { {1,2},{3,4} } , { {5,6},{7,8} } };
    a --> Pointer to the first 2D array (let 1000)
    [2] --> two 2D arrays
    [2] --> Each of which contains two 1D arrays
    [2] --> Each of which contains two elements

    a+1 = pointer to 2nd 2D array = 1016
    *(a+1) = pointer to the 1st 1D array of 2nd 2D array
    *(*(a+1)) = pointer to 1st element of 1st 1D array of 2nd 2D array
?    **(*(a+1)) = 5 = a[1][0][0]
    a --> Pointer to 1st 2D array
    *a --> Pointer to 1st 1D array of 1st 2D array
    **a --> Pointer to 1st element of 1st 1D array of 1st 2D array
    **a+1 --> Pointer to 2nd element of 1st 1D array of 1st 2D array
?    *(**a+1) --> 2nd element of 1st 1D array of 1st 2D array

example for acess last second element -->  **(*(a+1)+1)
*/