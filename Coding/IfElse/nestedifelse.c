// # NESTED IF Statement

// ASK THE USER IF THEY ARE EITHER OF THESE student, senior and if they are senior student and then calculate the discount based on that


// Syntax
//   if (condition1) {
//   // code to run if condition1 is true
//   if (condition2) {
//     // code to run if both (previous)condition1 and condition2(current) are true
//    }
//  }


#include <stdio.h>
#include <stdbool.h>

int main() {
    int age;

    printf("Enter your age: ");
    scanf("%d", &age);

    if (age >= 18) {                 // First condition
        if (age >= 60) {             // Nested condition
            printf("You are a senior citizen.");
        } else {
            printf("You are an adult.");
        }
    } else {
        printf("You are a minor.");
    }

    return 0;
}