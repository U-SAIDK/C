//Recursion is the technique of making a function call itself
// It is a Process is which a Function Calls Itself Directly or Indirectly
// The Function is Called Again inside the Same Function Itself

// Factorial of Given Number

// #include<stdio.h>

// int fac(int n){
     
//     if (n <= 1)  // -> Base Case 
//     {
//         return n; // Return the same number when less then 1 as 0! =1 & 1! = 1
//     }
//     else
//     {
//     return n* fac(n-1); // n* fac(n-1) -> Factorial Case as formula is n! = n *(n - 1)!
//     }
// }

// int main(){
    
//     int n;
//     int result;
//     printf("Enter a number: ");
//     scanf("%d", &n);
    
//     result = fac(n);
//    printf("\nFactorial of %d is %d\n", n, result);
    
//     return 0; 
// }


// Fibonnaci Number Using Recursive Function

#include<stdio.h>

int fib(int n){

if ( n <= 1)
{
    return n;
}
else
{
    return fib(n - 1) + fib(n - 2);
}
}

int main(){

    int n;
    printf("Enter a Number of Terms:  ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
    printf("%d\n", fib(i));
    }
    return 0;
}