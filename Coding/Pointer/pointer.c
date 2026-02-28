// Memory Address - When a variable is created in C, a memory address is assigned to the variable.
// The memory address is the location of where the variable is stored on the computer.
// When we assign a value to the variable, it is stored in this memory address.
// To Access it use the %p 


// #include<stdio.h>

// int main(){

//     int myAge = 43;
    
//     printf("%d", myAge);  // Outputs the value of myAge (43)
//     printf("%p", &myAge); // Outputs the memory address of myAge in Hexdecimal
     
//     return 0;
    
// }


// You should also note that &myAge is often called a "pointer". A pointer basically stores the memory address of a variable as its value. To print pointer values, we use the %p format specifier.
// Pointers are important in C, because they allow us to manipulate the data in the computer's memory - this can reduce the code and improve the performance.
// Pointers are one of the things that make C stand out from other programming languages, like Python and Java.



//                      #       *POINTERS*   
//  A Variable that stores the memory address of another Varaible
//  Benefit : They Help Avoid wasting memory by alowing you to pass
//            the address of a large data strucutre instead of copying the entire data.

// #include<stdio.h>

// int main(){

// int myAge = 40;
// int* ptr = &myAge; // Pointer Declaration *

// printf("%d\n", myAge);  // Outputs the value of myAge (43)

// // Reference: Output the memory address of myAge with the pointer (0x7ffe5367e044)
// printf("%p\n", ptr); 

// // Dereference: Output the value of myAge with the pointer (43)
// printf("%d\n", *ptr); // Output = 40

//     return 0;
// }



// // # *Ex 2 *

// #include<stdio.h>

// int main(){

//     int age = 25; // Variable declaration
//     int *pAge = &age;  // Pointer declaration Can also be written as int* pAge = &age :- 
//                        // These means we are storing the address of age as value of another Variable(Age).
                       
       
    
//     printf("%p\n", &age);  // Return the memory address of Variable [int] 
//     printf("%p\n", &pAge); // Return these same address as int age as we Assigned it Earlier 
   
//     return 0;
// }

// // Reference operator: & 
// // Deference operator: *  


 //  # Ex 3 -  Printing all the Element of Array by Deferencing pointer

#include <stdio.h>
 
int main() {
  int myNumbers[4] = {25, 50, 75, 100};
  
  int *ptr = myNumbers; // * Dereference MyNumbers and assign it a pointer Variable
  int i;

  for (i = 0; i < 4; i++) {
    printf("%d\n", *(ptr + i));
    
    return 0;
  }

}