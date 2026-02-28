// # enums - A user Friendly data type that consists
//           of a Set of named integer constant/
//  Benefits - Replaces number with readable names

// An enum is a special type that represents a group of constants (unchangeable values).
// SUNDAY  = 0
// MONDAY  = 1
// TUESDAY = 2

// #include<stdio.h>

// enum Day { // Day here is the name of enum
//     SUNDAY , MONDAY , TUESDAY, 
//     WEDNESDAY, THURSDAY, FRIDAY, SATURDAY}; // BY DEFAULT CONST - SUNDAY  = 0 , MONDAY = 1
//                                            // But you can also change the Value Ex- SUNDAY = 1
//                                            // If you assign a value to one specific item, the next items will update their numbers accordingly ++
// int main(){

// // To access the enum, you must create a variable of it.
// enum Day today = SUNDAY; // Write enum,enum name and varaible = today
//                          // The assigned value must be one of the items inside the enum (SUNDAY)
// printf("%d", today);

// return 0;

// }


// # typedef with enum - This makes it easier to declare variables of the enum type, without having to write enum every time:

//  Without typedef
// enum Day {MON, TUE, WED, THU, FRI, SAT, SUN};
// enum Day today = WED;

// With typedef
// typedef enum {MON, TUE, WED, THU, FRI, SAT, SUN} Day;
// Day today = WED;

// Ex :- 2 enum with Typedef

#include<stdio.h>

typedef enum{ 
    SUNDAY , MONDAY , TUESDAY, 
    WEDNESDAY, THURSDAY, FRIDAY, SATURDAY}Day; // Day is the new name or nickname of the enum
                                               //  Easier to Code

    int main(){

Day today = SUNDAY;

printf("%d\n", today);

if (today == SUNDAY || today == SATURDAY)
{
    printf("ITS WEEKEND!\n");
}
else
{
    printf("ITs a WeekDay\n");
}


return 0;
}