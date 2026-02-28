// # Pointers and Arrays
// You can also use pointers to access arrays.

// Calculate the Size of a Variable & Array

#include <stdio.h>

int main(){

    int myInt;
    int myNumbers[5] = {10, 20, 30, 40, 50};
    
    printf("%d\n", sizeof(myInt));// 4 bytes
    printf("%zu\n", sizeof(myNumbers)); // Prints the Size of myNumber Array
                                      // 4 x 4 = 16 bytes
    
    printf("%p\n", myNumbers); // Get the memory address of the myNumbers array
    printf("%p\n", myNumbers[0]); // memory address of the first array element


    
    //Dereferencing the array name gives the value of the first element instead of Address
    printf("%d", *myNumbers);   //  Equivalent to myNumbers[0]   
    
    // printf("%d", *(myNumbers + 1)); // Get the Value of second Element
    // printf("%d", *(myNumbers + 2)); //  Get the Value of the Third Element
    
    return 0;
}


// Ex -2 

#include <stdio.h>
//     BUT… in most expressions, the array name automatically turns into the address of its first element - 
//     myNumbers  ==  &myNumbers[0]  They point to the same memory location.    
    
# include<stdio.h>

int main(){

    // myNumbers is an array
    int myNumbers[5] = {10, 20, 30, 40, 50};
    
    // Prints the Address of 1st element of the Array
    printf("%p\n", (void*)myNumbers); 
    // void* → “This is just an address, I don’t know what’s inside”

      
    
    return 0;
}

