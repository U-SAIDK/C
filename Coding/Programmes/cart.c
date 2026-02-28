#include<stdio.h>

int main(){

    char item[50] = "";
    float price = 0.00f;
    int quantity = 0;
    char currrency = '$';
    double total = 0.00f;

    printf("What item would you like to buy?: ");
    scanf("%s", item);
    
    printf("What is the price of each?: ");
    scanf("%f", &price);
    
    printf("how many would you like?: ");
    scanf("%d", &quantity);

    total = price * quantity;
    printf("%c%.2lf\n", currrency, total);
    // In these printf statement the we combine two things - char symbol + float Total
    return 0;
}




