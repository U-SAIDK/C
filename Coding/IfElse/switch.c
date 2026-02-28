// # SWITCH = An Alternative to using if-else , elif statement

// Days of the Week

#include <stdio.h>

int main(){

    int dayofWeek = 8;

    switch (dayofWeek)
    {
    case 1:
    printf("It is Monday");
    break;
    
    case 2:
    printf("It is Tuesday");
    break;
    
    case 3:
    printf("It is Wednesday");
    break;
    
    case 4:
    printf("It is Thursday");
    break;

    case 5:
    printf("It is Friday");
    break;
    
    case 6:
    printf("It is Saturday");
    break;
    
    case 7:
    printf("It is Sunday");
    break;
    
    default:                 // Default acts as else here such that if the conditions are not met run these
    printf("please only enter a number between 1- 7");  
    
    }
return 0;
}