//! writing strings using printf
/*
"%.ns" is used to print just a part of the string where n is the number of
characters to be displayed on the screen.

char *ptr = "Hello World";

printf("%.5s", ptr);    //! output: Hello
*/

/*
"%m.ns" is used to print just a part of the string where n is the number of
characters to be displayed and m denotes the size of the field within which the
string will be displayed.

char *ptr = "Hello World!";
printf("%.5s", ptr);        //! output: Hello
printf("%6.5s", ptr);       //! output:  Hello
*/

//! writing strings using puts
/*
puts () function is a function declared in <stdio.h> library and is used to write
strings to the output screen.

Also, puts () function automatically writes a newline character after writing
the string to the output screen.

char *s = "Hello";
puts(s);    //! output: Hello
puts(s);    //! output: Hello
*/