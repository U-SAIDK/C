// Factorial of Number

#include<stdio.h>

int fac(int n){ 
if(n <= 1){
return n;
}

return n * fac(n-1);  // Formula for Finding Factorial n! = n * (n-1)
}

int main(){

int n;
int result;

printf("Which Number's Factorial You Want: ");
scanf("%d", &n);

result = fac(n);
printf("\nThe Factorial of %d is %d\n", n, result);

return 0;
}

