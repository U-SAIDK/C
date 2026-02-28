// // format specifier = Special Tokens that begins with a % symbol,followed by a character
// // that specifies the data and optional modifiers(Width , precision , flags)-> they control how data is displayed


// #include<stdio.h>

// int main(){

// int age = 20;
// float price = 19.99;
// double pi = 3.17312342534;
// char currency = '$';
// char name[] ="Usaid Khan";

// printf("%d\n", age);
// printf("%f\n", price);
// printf("%lf\n", pi);
// printf("%c\n", currency);
// printf("%s\n", name);


// return 0;

// }


// Modifiers -> they Control how data is displayed or interpreted

// width
// #include<stdio.h>

// int main(){
// int num1 = 1;
// int num2 = 2;
// int num3 = 3;
// int num4 = 4;

// printf("%3d\n", num1);
// printf("%-3d\n", num2);
// printf("%03d\n", num3);
// printf("%03d\n", num3);
// printf("%+d\n", num4);

// // The 3 here is Width [IT specifies that there will be 2 empty space before the num1(1)]
// // The -3 is also width [IT specifies there will be 2 empty spaces after the num2(2)]  
// // The 03 is also width [It inserts zero either before or after depending]
// // Flag :- The + sign in between [It tells if the number is either positive or negative]

// return 0;
// }


// Precision

#include<stdio.h>

int main(){
float price1 = 19.99;
float price2 = 1.50;
float price3 = -100.00;

printf("%.1f\n", price1);
printf("%.2f\n", price2);
printf("%.3f\n", price3);

// Add a .(1,2,3) to tell the amount to display after decimal
//
//

return 0;
}