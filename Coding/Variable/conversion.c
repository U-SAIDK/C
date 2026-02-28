// Type Conversion - you have to convert the value of one data type to another type. This is known as type conversion.

// Implicit casting is done automatically by the compiler
// Explicit casting is done manually by the programmer using a cast operator.


// Ex -
// #include <stdio.h>

// int main() {
//   int x = 5;
//   int y = 2;
//   int sum = 5 / 2;    //    5/2 = 2.5 

//   printf("%d", sum);  //    But it will print 2 
//   return 0;
// }
// Either you have change the int sum -> float sum or below as the precise way


// Implicit Conversion - Implicit conversion is done automatically by the compiler when you assign a value of one type to another.
#include <stdio.h>

int main() {
  // Automatic conversion: float to int
  int myInt = 9.99; 

  printf("%d", myInt); // changes 9.99 -> 9 
  return 0;
}
// The compiler automatically converts the int value  to a float value of 9.000000.


// Explicit Conversion - Explicit conversion is done manually by placing the type 
// in parentheses () in front of the value ot by just specifing data type.

//Ex -1
// #include <stdio.h>

// int main() {
//   int x = 5;
//   int y = 2;
//   float div = 5 / 2;     // 5/2 = 2.5 

//   printf("%f", div); // it will print 2.500000 as you have manually specified float 
//   return 0;
// }


// // Ex - 2 
// #include <stdio.h>

// int main() {
//   int num1 = 5;
//   int num2 = 2;
//   float div = (float) num1 / num2; // Prints 2.50000 Approx

//   printf("%f", div);
//   return 0;
// }