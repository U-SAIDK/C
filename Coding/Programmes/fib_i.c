#include<stdio.h>


int main(){

int n;
int first = 0;
int second = 1;

int final;

printf("How many Series of Fibonacci number you want: ");
scanf("%d", &n);

for(int i=1;i <= n; i++){

final = first + second;

first = second;
second = final;

printf("%d", final);

}
}