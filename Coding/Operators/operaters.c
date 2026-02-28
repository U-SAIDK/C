// # Operators are used to perform operations on variables and values.



//1) Arithmetic Opeartors are symbols used in programming to perform basic mathematical operations like addition, subtraction, multiplication, division, and modulus.

#include<stdio.h>

int main(){

int x = 10;
int y = 3;
int z = 0;

//z = x + y; 	Adds together two values
//z = x - y;    Subtracts one value from another
//z = x * y;    Multiplies two values
//z = x / y;    Divides one value by another
//z = x % y;    Returns the division remainder

// x++; increment [Increase by 1]
// x--;  Decrement [Decrease by 1]

// x = x + 1 instead we write += Similarly for all -,/,%,* 

printf("%d", z);

return 0;

}



//  2 -  Assignment Operators 
//  =	 x = 5	    x = 5	
// +=	 x += 3	    x = x + 3	
// -=	 x -= 3	    x = x - 3	
// *=	 x *= 3	    x = x * 3	
// /=	 x /= 3	    x = x / 3	
// %=	 x %= 3	    x = x % 3	

// Binary - 1 = 00000001
// &=	 x &= 3	    x = x & 3   Bit AND	
// |=	 x |= 3	    x = x | 3   Bit OR	
// ^=	 x ^= 3	    x = x ^ 3   Bit NOR	
// >>=	 x >>= 3	x = x >> 3	Left shift Binary and assign
// <<=   x <<= 3	x = x << 3  Right shift Binary and assign






// Order of Operations - Rules to Decide which Part to Calculate First
// Here are some common operators in C, from highest to lowest priority:

// () - Parentheses
// *, /, % - Multiplication, Division, Modulus
// +, - - Addition, Subtraction
// >, <, >=, <= - Comparison
// ==, != - Equality
// && - Logical AND
// || - Logical OR
// = - Assignment



















// Logical operaters = Used to combine or modify Boolean expressions.

// && = AND
// || = OR
//  ! = NOT


// #include<stdio.h>

// int main(){

//     int temp = 30;
    
//     if (temp > 0 && temp < 30)  
//     // The AND (&&) operator runs the code only when both conditions are true.
//    // Here, temp > 0 and temp < 30 (Conditions); if temp lies between 1 and 29, the code executes,
//   // otherwise it moves to the next block.
//     {
//         printf("The Temperature is Good");
//     }
//    else{
//         printf("the Temperature is Baad");
//     }
    
//     return 0;
    
// }


// OR OPerator -  ||

// #include<stdio.h>

// int main(){

//     int temp = 20;
    
//     if (temp <= 0 && temp >= 30)  
// // The OR (||) operator runs the code when at least one condition is true.
// // Here, temp <= 0 OR temp >= 30 (Conditions); 
// // if temp is less than or equal to 0, or greater than or equal to 30, 
// // the code executes, otherwise it moves to the next block.

//     {
//         printf("The Temperature is Bad");
//     }
//    else{
//         printf("the Temperature is Good");
//     }
    
//     return 0;
    
// }




// NOT Operator !
// IT Just does the opposite 

// #include<stdio.h>
// #include<stdbool.h>


// int main(){

//     bool isSunny = true;
    
//     if (!isSunny) // Here The NOT (!) operator reverses the result of the condition.
//     {
//         printf("IT IS CLOUDY OUTSIDE");
//     }
//     else
//     {
//         printf("IT IS SUNNY OUTSIDE");
//     }
    
    
    
    
//     return 0;
    
// }



// Operator Precedence order of operations from Calculation-

// Here are some common operators in C, from highest to lowest priority:

// () - Parentheses
// *, /, % - Multiplication, Division, Modulus
// +, - - Addition, Subtraction
// >, <, >=, <= - Comparison
// ==, != - Equality
// && - Logical AND
// || - Logical OR
// = - Assignment