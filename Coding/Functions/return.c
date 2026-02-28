// return = Returns a Value Back to where you Call a Function
//          When you call a Function it can send something Back

// Ex -1
// #include<stdio.h>

// //    Data Type of the Type of Value you are Returning 
// //     |
//       int square(int num){
//        return num * num; // Return the result(n*n) back to the where it was called
//    }



// int main(){

//     int x = square(2); // The Function is Called here , the Function will process the Code
//     int y = square(3); // and Return the (Result)Value here 
//     int z = square(4); // Therfore now int x = 4 , int y = 6 , int z = 16
// //                                         |      
//    printf("%d\n", x); // Now Print (Returned) Values 
//    printf("%d\n", y);
//    printf("%d\n", z);
   
// }

// Ex -2 - Create a Function to cube a number and return it back to the main function

// #include<stdio.h>


// double cube(double num){
//     return  num * num * num;
// }


// int main(){

// double x = cube(2);
// double y = cube(3);   
// double z = cube(4);

// printf("%lf", x);
// printf("%lf", y);
// printf("%lf", z);

//     return 0;
// }


// Ex 3 :- Check if a person is 18+ using function bool

// #include<stdio.h>
// #include<stdbool.h>

// bool agechecker(int age){
// if (age >= 18)
// {
//     return true;
// }
// else
// {
//     return false;
// }
// }

// int main(){

// int age;

// printf("Enter Your Age: ");
// scanf("%d", &age);

// if (agechecker(age))
// {
//   printf("YOU ARE 18+");
// }
// else
// {
//   printf("You are not 18+ Return to MaMa !");
// }
// return 0;
// }

// # Ex 4 Create a Function to Return the Greater of Two Numbers;

#include<stdio.h>

int getMax(int x, int y){
    if (x > y)
    {
        return x;
    }
    else
    {
        return y;
    }
    }


int main(){

int Max = getMax(2,4);
printf("%d", Max);    
    
return 0;
}