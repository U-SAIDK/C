/* Stucture of a C Programme

# include    -> these include or add the Required Header files / Libraries
# <stdio.h>  -> These adds the the specific header file (Stdio.h -> standard input/output library)
# main()     -> Start of a programme [It is a function that returns the value/ data type -> int to the OS , as OS understands binary language of 0s and 1s] 
# int main() -> it includes the the data type the value that is to be returned (int -> as the Machine/OS understands binary language - 0 ,1)
# {}         -> Curly Bracs in which the code will be there
# return 0;  -> 0 means programme executed sucessfully and non zero value means programme ended with an error
                These tell the C compiiler(0 = No Errors, (non zero) 1 = There is a Error )
*/


// Simple Print statement
#include<stdio.h>

int main(){

    printf("Hello\n");
    printf("World");

    return 0;
}

// printf -> prints the statement and displays output on the Terminal
// \n -> it means that print these statement on a new line 