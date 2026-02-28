/*
Variable :- a resuable container for a value
           Behaves as if it were the value it contains.

//  Syntax  Datatype variableName = value;


Format Specifiers in C

Format specifiers are used in printf() and scanf() to tell C what type of data is being printed or read.

| **Data Type** | **Format Specifier**    |
| ------------- | ----------------------- |
| `int`         | `%d`                    |
| `float`       | `%f`                    |
| `double`      | `%lf`                   |
| `char`        | `%c`                    |
| `void`        | *(no format specifier)* -> It means NULL(NO Return Value) |

*/



// // 1 - Integer [int]

// #include <stdio.h>
// int main() {


//     int age = 25;
//     int year = 2025;
//     int quantity = 1;

// printf("You are %d years old\n", age);   
// printf("the year is %d\n", year);
// printf("You are order %d x items\n", quantity);

// // You are %-> format specifier and d is specifically used for int ", age -> Recall the int name to print it


// return 0;
// }


// // 2 - FLOAT 

// #include<stdio.h>

// int main(){

// float gpa = 2.5;
// float price = 19.99;
// float temperature = -10.1;

// printf("your gpa is %f\n", gpa);
// printf("The PRICE is $%f\n", price);
// printf("the temperature is %f*\n outside", temperature );

// // you can also type .1,.2,.3 before %f to tell the machine to give output to 1,2 decimal only

// return 0;


// }


// // 3 - Double - Stores more decimal digits and gives more accurate results.

// #include<stdio.h>

// int main(){

// double pi = 3.14434234;
// double x = 2.5566666 ;

// printf("the value of pi is %lf", pi);
// printf("The Value of x os %lf", x);

// return 0;


// }






/* 4 - Char - Characters char is used to store a single character, like a letter, number, or symbol.
          Example: 'A', '5', '@'    
          
          Ex:- A char stores a number, and ASCII tells us which character that number represents.
          You write a character in code
'A'
⬇️
Compiler converts 'A' to its ASCII value
65
⬇️
ASCII value is stored in memory (in binary)
01000001
⬇️
printf("%c", c) tells the system to treat the value as a character
⬇️
CPU processes the instruction
⬇️
OS sends the character to the output device (screen)
⬇️
Screen shows the symbol
A

*/



// 4 - Char
// #include<stdio.h>

// int main(){


// char grade = 'A';
// char currency = '$';
// char noint = '1';


// printf(" Your Grade Is %c\n", grade);
// printf(" The symbol of Currency is %c\n", currency);
// printf(" %c These is not an integer but just a single char %c", noint, noint);
// // Prints the same char two times using %c as seen in the 3rd printf


// return 0;


// }



// String , in c we don't have stings in order to use string we use an array of characters - char name[]="Usaid";

// #include<stdio.h>

// int main(){

// char name[] = "Usaid ";
// char food[] = "Pizza";

// printf("Hello %s\n", name);
// printf("Faviroute Food is %s", food);


// return 0;

// }


// Boolean - Boolean is a data type that stores only two possible values:
//           true (1) or false (0) . you need #include <stdbool.h> to use bool.


// #include<stdio.h>
// #include<stdbool.h>

// int main(){

// bool isOnline = true;

// if (isOnline){

//     printf("YOu are online");
// }
// else {
// printf("You are Offline");
// }

// }



// # Constant - Makes a variable unchangeable and read-only (Immutable)
// A GOOD PROGRAMMING PRACTICE WOULD BE :- Declaring The Name of your variable in CAPS[Just for Understanding]


const int myNum = 15;  // myNum will always be 15
myNum = 10;  // error: assignment of read-only variable 'myNum'

const int BIRTHYEAR = 1980;
