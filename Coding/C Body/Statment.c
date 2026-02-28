// Simple Print statement
// #include<stdio.h>

// int main(){

//     printf("Hello\n");
//     printf("World");

//     return 0;
// }

// printf -> prints the statement and displays output on the Terminal
// \n -> it means that print these statement on a new line 


// What is \n exactly?
// \n is called an escape sequence.
// Escape sequences start with a backslash and represent special characters that cannot be typed directly.
// In this case, \n tells the program to move the cursor to the beginning of the next line.

// Here are some other common escape sequences:
// 1)\t	Inserts a horizontal tab	
// 2)\\	Inserts a backslash character (\)	
// 3)\"	Inserts a double quote character


// //1) \t (4 index Space)
// #include <stdio.h>

// int main() {
//   printf("Hello World!\t");
//   printf("I am learning C.");
//   return 0;
// }

// // 3) \" -> \"Jhonny\".

// #include <stdio.h>

// int main() {
//   printf("They call him \"Johnny\"."); // // Ou
//   return 0;
// }



// #* USER INPUT * 
// Scanf

// #include<stdio.h>


// int main(){

//     char name[50];
    
//     printf("Enter Your Name: ");
//     scanf ("%s", name);          // NO AND Variable here because it is string

//     printf("Your Name is %s\n", name);
    
//     return 0;
// }


// fgets
// Use the scanf() function to get a single word as input, and use fgets() for multiple words.

#include<stdio.h>
int main(){

    char fullName[50];
    
    printf("Enter Your Name: ");
    fgets(fullName,sizeof(fullName), stdin); // use fgets to print all input including whitespaces
                                             // scanf does take input after whitespace whereas fgets does
    printf("Your Name is %s\n", fullName);
    
    return 0;
}