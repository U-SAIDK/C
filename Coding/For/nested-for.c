// NESTED LOOP :- IT IS A LOOP INSIDE A LOOP



// Example of how person would normally print num( 0-9) and print it 3 times
// This program prints numbers from 0 to 9
// It repeats the same loop 3 times
// This works, but it breaks the DRY principle
// DRY = Don't Repeat Yourself

// #include <stdio.h>

// int main() {

//     // First loop: prints numbers 0 to 9
//     for (int i = 0; i < 10; i++) {
//         printf("%d ", i);
//     }
//     printf("\n"); // Move to the next line

//     // Second loop: same logic, repeated
//     for (int i = 0; i < 10; i++) {
//         printf("%d ", i);
//     }
//     printf("\n"); // Move to the next line

//     // Third loop: same logic again
//     for (int i = 0; i < 10; i++) {
//         printf("%d ", i);
//     }
//     printf("\n"); // Move to the next line

//     // Problem: It does Run but:-
//     // Code repetition makes programs longer
//     // Harder to update and maintain

//     return 0;
// }



// NESTED Example 1 - we are going to use the same example to learn nested loop
// This program prints numbers 1 to 9
// It uses a nested loop to avoid repeating code
// One loop controls how many times we print
// The other loop controls what we print


// #include <stdio.h>

// int main() {

    
//     for (int i = 1; i < 4; i++) // Outer loop: Runs 3 times (controls repetition) 
//     {
//         for (int j = 1; j < 10; j++) //Inner loop: Prints numbers from 1 to 9 
//         {
//             printf("%d ", j);
//         }

//         // After inner loop finishes,
//         // move output to the next line
//         printf("\n");
//     }

// return 0;
// }


// Ex 2 
// Nested Loop to display Multiplication Table
// #include<stdio.h>

// int main(){

// int i;
// int j;

// for (i = 1; i <= 10; i++){
//     for(j = 1; j <= 10; j++){
//     printf("%3d ", i * j);
//   }
//  printf("\n");
// }

    
    
//     return 0;
// }


// Ex-3 Take user input of Row , Columns & Symbol to Print

#include<stdio.h>

int main(){

    int row;
    int column;
    char symbol = '\n';

    printf("Num of Rows: ");
    scanf("%d", & row);

    printf("Num of Columns: ");
    scanf("%d", & column);

    printf("Enter you Symbol: ");
    scanf(" %c", & symbol);

    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < column; j++)
        {
            printf("%c", symbol);
        }
        printf("\n");
        
    }
    
    
    
    return 0;
}
