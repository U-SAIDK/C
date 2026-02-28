// Variable Scope - ariables are only accessible inside the region /Function they are created. This is called scope.
// Function Cannot see inside Another Function
// 2 Types of Variable Scope - Local & Global Variable Scope

// Local Scope - A variable created inside a function belongs to the local scope of that function, and can only be used inside that function:

// #include <stdio.h>

// void myFunction() {
//   // Local variable that belongs to myFunction
//   int x = 5;
//   // Print the variable x
//   printf("%d", x);
// }

// int main() {
//   myFunction();
//   return 0;
// }


// Global Variable :- A variable created outside of a function, is called a global variable and belongs to the global scope.
// Ex - 2.1
// #include <stdio.h>

// // Global variable x
// int x = 5;

// void myFunction() {
//   // We can use x here
//   printf("%d\n", x);
// }

// int main() {
//   myFunction();

//   // We can also use x here
//   printf("%d\n", x);
//   return 0;
// }

//Ex 2.2

// #include <stdio.h>

// // Global variable x
// int x = 5;

// void myFunction() {
//   // Local variable with the same name as the global variable
//   int x = 22;
//   printf("%d\n", x); // Refers to the local variable x
// }

// int main() {
//   myFunction();

//   printf("%d\n", x); // Refers to the global variable x
//   return 0;
// }