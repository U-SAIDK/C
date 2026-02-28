// These is just a clear way to Write Functions

// A function consist of two parts:
// Declaration: the function's name, return type, and parameters (if any)
// Definition: the body of the function (code to be executed)
//    Syntax :-
//    void myFunction() { // declaration 
//    the body of the function (definition)}

// Ex - 1
// #include<stdio.h>

// void myFunction(); // Function Declaration

// int main(){
//     myFunction(); // Call the Function
//     return 0;
// }
// // Function Defination
// void myFunction(){
//     printf("I just Got Executed\n");
// }


// Ex 2 :- What about Parameters

#include<stdio.h>

// Function declaration (Write the Parameters Too)
int Add(int x, int y);

// The main Function Method
int main(){
    int result = Add(2,4); // Function Call
    printf("%d\n", result);

    return 0;
}

// Function Defination 
int Add(int x, int y){
    return x + y;
}
