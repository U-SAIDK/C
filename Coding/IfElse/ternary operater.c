// Short Hand If...Else (Ternary Operator)

// Ternary means 3
// __?___ : __
// // condition ? expression_if_true : expression_if_false;
// The ternary operator returns a value based on a condition: if the condition is true, 
// it returns the first value; Otherwise, it returns the second value.



#include<stdio.h>

int main(){

int x,y,max;

printf("Enter value of x & y: ");
scanf("%d%d", &x, &y);

max = x>y ? x : y;  // if (x > y)put x in max else put y in max


printf("Larger of %d and %d is %d\n", x, y, max);
return 0;

 }

// NESTED Ternary Operator

// #include<stdio.h>

// int main(){

// int x = 3;
// int y = 4;
// int z;

// z =(x == 3 ? (y == 4 ? 6:8) : 0); // if (x==3) is True then it will go to will go to (y == 4 ? 6:8) 
//                                   // else(False) it will go to :0
// printf("%d\n", z);
// return 0;
// }
