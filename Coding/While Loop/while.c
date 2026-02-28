// while loop = Continue some code while the condition is true
//                Condition must be true to enter the loop


// #include<stdio.h>

// int main(){

//     int num = 1;   // Variable to store user input

//     // while loop checks the condition FIRST
//     // If condition is true → loop runs
//     // If condition is false → loop stops
//     while (num <= 0)   // Runs only while num is less than or equal to 0
//     {
//         printf("Enter a Number Greater than Zero: "); 
//         scanf("%d", &num);   // can check with user input
//     }

//     // Program reaches here when num > 0
//     return 0;
// }

// while loop:
// check condition → true = run , → false = stop
// if condition is false initially → loop runs 0 times




// 1) Do while A do-while loop runs the code once first, then checks the condition and the condition at end.
// 2) If the condition is true, it runs again; if false, it stops.
// 3) This loop will execute the code block once, before checking if the condition is true, .
//    then it will repeat the loop as long as the condition is true




#include<stdio.h>

int main(){

    int num = 1;   // Variable to store user input

    // do-while loop:
    // Code runs FIRST, then condition is checked
    // This loop runs at least once
    do
    {
        printf("Enter a number greater than 0: ");
        scanf("%d", &num);   // Takes input from user
    }
    while (num <= 0);   // Repeat while condition is true

    // Loop ends when num > 0
    return 0;
}

// do-while loop:
// run first → check later
// runs at least once
// true = repeat, false = stop