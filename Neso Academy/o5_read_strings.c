//! Using scanf (), we can read a string into a string variable (character array)
/*
char a[10];
printf("Enter the string:\n");
scanf("%s", a); 
!   Like any array name, a is treated as a pointer to the first element 
!   of the array. Therefore,there is no need to put &
printf("%s", a);

INPUT: You are most welcome
OUTPUT: You     //?--> WHY ONLY YOU IS STORED?

scanf() doesn't store the white space characters in the string variable
It only reads characters other than white spaces and store them in the
specified character array until it encounters a white-space character.

When white-space is seen by scanf, it stops and
hence, only 'You' is stored in the specified character array.
*/

//! using gets()
/*
In order to read an entire line of input, gets () function can be used.

char a[10];
printf("Enter the string:\n");
gets(a);
printf("%s", a);

INPUT: You are most welcome

!   YOUR PROGRAM MAY CRASH!

Both, gets() and scanf() functions have no way to detect when the character
array is full.
Both of them never checks the maximum limit of input characters. Hence,
they may cause undefined behaviour and probably lead to buffer overflow
error which eventually causes the program to crash.

Although, scanf() has the way to set the limit for the number of characters to
be stored in the character array.
By using %ns, where n indicates the number of characters allowed to store
in the character array.

char a[10];
printf("Enter the string:\n");
scanf("%9s", a);
printf("%s", a);

INPUT: Youaremostwelcome
OUTPUT: Youaremos

But, unfortunately, gets() is still UNSAFE.

It will try to write the characters beyond the memory allocated to the
character array which is unsafe because it will simply overwrite the memory
beyond the memory allocated to the character array.
*/