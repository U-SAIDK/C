// //   Function = A Reusable Section of Code That can be invoked "Called" later on
// //   A Fucntion is a block of code which only runs when it is called.
// //   You can pass data, known as parameters, into a function.
// //   Define the code once, and use it many times.
// //   Arguments can be sent to a Function so that it can use them


// # Ex 1
// In the example below, the function takes a string of characters with name as parameter. 
// When the function is called, we pass along a name, which is used inside the function to print "Hello" and the name of each person:


// #include<stdio.h>
// void myFunction(char name[]){  //char is Datatype & name[] is the parameter ,It tells the function that it expects a character array (string)

//     printf("Hello %s\n", name);
// }

// int main(){
//     myFunction("LIAM");  // LIAM, JENNY AND ANJA ARE ARguments
//     myFunction("Jenny"); // These values are passed to the parameter name
//     myFunction("Anja");  // 
//   return 0;
// }
// Function can't se in other function so you need to call it
// Information can be passed to functions as a parameter. Parameters act as variables inside the function.


// #  Ex 2 - Multiple Parameters
// Inside the function, you can add as many parameters as you want:
// Note that when you are working with multiple parameters, the function call must have  
// The same number of arguments as there are parameters, and the arguments must be passed in the same order.

//   #include <stdio.h>

//   void myFunction(char name[], int age) {  // Parameters name and age Expect to Receive 2 Argument(name,age) 
//   printf("Hello %s. You are %d years old\n", name, age);
//   }

// int main() {
//   myFunction("Liam", 3);   // 2 Argumment Passed(Liam , 3) to Parameter Above 
//   myFunction("Jenny", 14);
//   myFunction("Anja", 30);
//   return 0;
// }



// # Ex - 3 Calling Function Multiple Times

// #include<stdio.h>

// void happyBirthday(){               // These creates a function void (){..Code..} , It always comes before the int main(){} Function 
// printf("\nHappy birthday to you");  // and is called inside of the int main function
// printf("\nHappy birthday to you");
// printf("\nHappy birthday to dear [name]");
// printf("\nHappy birthday to you!");
// printf("\nYou are [age] years old!\n");

// }

// int main(){

// happyBirthday(); // You can print numerious function just by calling it
// happyBirthday();
// happyBirthday();


//     return 0;
// }

// #Ex -4  ARGUMENTS - ARE What you sent To a Function

#include<stdio.h>
#include<string.h>

void happyBirthday(char name[], int age){  // List the data type and Their Respective name 
                                           // () Are Parameters What Function expects to Recieve
                                           // You can change the name and age to birthdayboy and birth it is possible 
                                           

printf("\nHappy birthday to you");  
printf("\nHappy birthday to you");
printf("\nHappy birthday to %s", name);  // it will not work as functions can see inside another function , it does know what name is
printf("\nHappy birthday to you!");
printf("\nYou are %d years old!\n", age);

}

int main(){

char name[50] ="";
int age;

printf("Enter you name: ");
fgets(name, sizeof(name), stdin);
name[strlen(name) -1] = '\0';

printf("Enter You Age: ");
scanf("%d", &age);


happyBirthday(name, age);  // Name and age are Arguments passed 

    return 0;
}










