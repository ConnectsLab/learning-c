
// #include <stdio.h>

// // Preprocessor In C
// // A Preprocessor Processes our Program before it is passed to the compiler

// // -------------
// // MACRO PREPROCESSOR
// //---------------

// // #define UPPER 25                              // UPPER is called a Macro Template and 25 is a Macro Expression
// // #define FOUND printf("Users Have Been Found") // Macro expression and Macro Templates can be used to replace an expression
// // #define NOTFOUND printf("Users Are Missing")
// // Macros with Arguments
// #define AREA(x) (3.14 * x * x) // AREA(x) is the marco template and (3.14 * x * x) is the expression, NOTE, do not leave a blank AREA(x) and AREA (x) are different, in the later (x) is the expression.

// // #define HLINE              \
// //   for (i = 0; i < 79; i++) \
// //     printf("%c", 196); // Marcos can be split into new lines with "\"

// int main()
// {
//   // int i;
//   // for (i = 1; i <= UPPER; i++)
//   // {
//   //   printf("\n %d", i);
//   // };

//   // if (10 > 20)
//   // {
//   //   FOUND;
//   // }
//   // else
//   // {
//   //   NOTFOUND;
//   // }
//   // float r1 = 3.1, r2 = 1.2, a;

//   // a = AREA(r1);
//   // printf("The Area of %f is %f\n", r1, a);
//   // a = AREA(r2);
//   // printf("The Area of %f is %f\n", r2, a);

//   printf("%c", 100);
//   return 0;
// }

// --------------
// FILE INCLUSION
// --------------

// .h extension is used for a header file, it contains statements and expression that go to the head of our program when included
// There are two ways of writing header files #include "filename" || #include <filename>, the first searches for the file in the current directory and the second searches in a defined directory

//----------
// CONDITIONAL COMPILATION
//----------

// #ifdef MACRONAME its a conditional for checking Macros its short for if defined, there also if not defined (#ifndef)
// statement 1; // theres also #if used to check conditionals too and #endif and #else
// statement 2;
// statement 3;
// #endif

//-------------
// Miscellaneous Directives
// ------------

// undef makes a previously defined macro to be undefined, thereby rendering it false in compilation, all #ifdef becomes false
