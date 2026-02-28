// return = returns a value back to the function

// #include<stdio.h>


// // return type (the function will return an integer)
// //  |
//    int square(int num){  // In these function we will use int as void means null 
                             
//     num = num * num;  

//       return num;   // Return the Value back where it was called
// }


// int main(){


//     int x = square(2); // - Recall the Function and Pass the Argement (in these case VALUE) and 
//     int y = square(3); // - Then they will Recieve the Return Value 
//     int z = square(4); // - Ex 4 here is Argument ->Passed-> Parameter Above then the-- 
//                        // --Calculate value is Returned here -> int z = 8
// printf("%d\n", x); 
// printf("%d\n", y);
// printf("%d\n", z);
//     return 0;
// }






/* Detailed Explanation

#include<stdio.h>   // Provides printf() and standard input/output functions

// Function Definition
// int        → return type (this function returns an integer)
// square     → function name
// int num    → parameter (local variable that receives the argument)
int square(int num) {

    // 'num' gets its value when the function is called
    // Example: square(2) → num = 2

    int result = num * num;   // Local variable, stores square of num

    // return sends the value back to the calling function
    // Function execution stops here
    return result;
}

int main() {

    // Function Call
    // 2 is passed as argument → goes into parameter 'num'
    int x = square(2);   // x = 4

    // Each function call has its own copy of 'num'
    int y = square(3);   // y = 9
    int z = square(4);   // z = 16

    // Printing returned values
    printf("%d\n", x);
    printf("%d\n", y);
    printf("%d\n", z);

    // return 0 means program ended successfully
    return 0;
}







/*

Why Does num Work If It’s “Not Declared”?
🔥 Key Concept: Function Parameters ARE Declarations
int square(int num)
This is exactly the same as writing:

int num;
but only inside the function.


*/




// // 2 Example -

// #include<stdio.h>
// #include<stdbool.h>

// // Function returns a boolean value
// bool ageCheck(int age){

//     // If condition is true, return true
//     if (age >= 18){
//         return true;
//     }
//     else{
//         return false;
//     }
// }

// int main(){

//     int age = 21;

//     // Function call inside if condition
//     if(ageCheck(age)){   // // Functions can be used directly inside if conditions
//         printf("You MAY sign up ");
//     } else {
//         printf("You need to be 18+ to sign up");
//     }

//     return 0;
// }



// EX -3 - WHat is the Greater of two number;


// #include<stdio.h>

// int getMax(int x, int y){

//     if (x >= y)
//     {
//         return x;
//     }
//     else
//     {
//         return y;
//     }
//     }


// int main(){

 
// int max = getMax(2,3);
// printf("%d", max); 
    
// return 0;    
// }


// Variable Scope - Variables are only accessible inside the region(Function) they are created. This is called scope.
//                  As told earlier Function can't see inside another Function

// 1 - Local Scope - A variable created inside a function belongs to the local scope of that function
//              and can only be used inside that function: -->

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

// Global Scope -A variable created outside of a function, is called a global variable and belongs to the global scope.
//               Global variables are available from within any scope, global and local  -->

// Ex -1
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


// Ex -2

#include<stdio.h>

int x = 5;

void myFunction(){
    int x = 22; // These will not affect Global Variable as Function Cannot see outside
    printf("%d\n", x); // Refers to the local variable x(22)
}

int main() {
  myFunction();

  printf("%d\n", x); // Refers to the global variable x as we have not 
  return 0;          // Created any local Variable with same name it refers to local Variable
}






