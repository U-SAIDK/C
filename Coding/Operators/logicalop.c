// C Logical Operators - Logical operators are used to determine the logic between variables or values, by combining multiple conditions:
//                     - Used to Combine Or Modify Boolean Expressions

// && = AND -> Both Conditions Must be True
// || = OR  -> Either of one Condtion must be true , Atleast one the Condition is True
// !  = NOT -> Reverse / Do the Opposite


// && AND Operator

// #include<stdio.h>
// int main(){
//  int temp = 1000;

//     if(temp > 0 && temp < 30) // BOTH of The Condition has to be True
//     {
//     printf("The Temperature is GOOD\n");
//     }
//     else
//     {
//     printf("The Temperature is BAD");
//     }   
    
//  return 0;
// }



// Ex - 2
// #include<stdio.h>

// int main(){


//  int temp = -1;

//     if(temp < 0 || temp > 30) // BOTH of The Condition has to be True
//     {
//     printf("The Temperature is BAD\n");
//     }
//     else
//     {
//     printf("The Temperature is GOOD");
//     }   
    
//  return 0;
// }


// Ex :- NOT !
// !
#include<stdio.h>
#include<stdbool.h>

int main(){

    bool isSunny = true;

    if(!isSunny){    // DO THE OPPOSITE TRUE = FALSE ; FALSE = TRUE
        printf("IT IS SUNNY OUTSIDE");
    }
    else
    {
        printf("IT IS CLOUDY OUTSIDE");
    }

return 0;
}