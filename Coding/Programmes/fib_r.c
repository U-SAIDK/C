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