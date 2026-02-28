// // IF STATEMENT :- Run a block of code Code if a Condition is True
// //                 If The Codition is false , don't do it


#include <stdio.h>

int main(){

int age = 0;

if (age >=18){                  // Condition is inside ()Bracs
    printf("You are an adult"); // Only run these only if the condition is true
}

else if (age < 0)               // You can add as much as else if inside (loop) 
{
    printf("You haven't been born yet");
}

else if (age == 0)
{
    printf("You are a new born");
}

else if (age >= 65)
{
    printf("yOua are a senior");
}


else{
    printf("You are a child");
}


return 0;

}

// // Note :- Conditions are checked from top to bottom; once a true condition is found, the remaining ones are skipped.



// // Accept User input to check if he is new born , child , adult , senior



// #include<stdio.h>

// int main(){

// int x;

// printf("Enter you age: ");
// scanf("%d", &x);

// if (x < 0)
// {
//     printf("You are not Born yet");
// }

// else if ( x <= 0 )
// {
//     printf("You are a new born");
// }

// else if ( x <= 10)
// {
//     printf("You are a child");
// }

// else if ( x <= 50)
// {
//     printf("You are an adult");
// }
// else
// printf("You are a senior");

// return 0;
// }


// # Boolean

// #include<stdio.h>
// #include<stdbool.h>

// int main(){

// bool isStudent = false;

// if (isStudent == true)
// {
//     printf("You are a student ");
// }

// else
// {
//     printf("You are NOT a student");
// }
// return 0;
// }



// # String Example - Take name form the user and print hello name , if the user didn't put name display message you did not enter your name

// #include<stdio.h>
// #include<string.h>

// int main(){

// char name[50]= "";


// printf("Enter you Full Name: ");
// fgets(name, sizeof(name), stdin);
// name[strlen(name) -1] = '\0'; // // Remove the newline character added by fgets


// if (strlen(name) == 0)
// {
//     printf("You Did Not ENTER Your name ");
// }
// else
// {
//     printf("%s", name);
// }
// return 0;
// }





