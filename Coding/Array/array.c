// ARRAY = A Fix-Size Collection of elements of the same data type
//         Similiar to Variable, but holds more than one value


// # ->
// #include<stdio.h>


// int main(){

//     // These is how you would normally declare Variable - Data type name = value; 
//     // int number = 10;
    
//     // These is how you write an array - add [] after variable name and add comma seperated values in {} 
//     // Each value in an Array is an Element[0...n]
    
//     //                0   1   2   3   4  -> These are Index & 10,20,30,40,50 are Elements  
//     //                |   |   |   |   |
//     int numbers[] = {10, 20, 30, 40, 50};
//     char grades[] = {'A', 'B', 'C', 'D', 'F' };
//     char name[] = "USAID KHAN";
    
//     numbers[0] = 100; // 1) You can also change the Value of Element in an Array 
//     numbers[1] = 90;  // 2) By just typing in the name of Array then the index num of the 
//     numbers[2] = 80;  //    element you want to change and then assign it a new value
//     numbers[3] = 70;
//     numbers[4] = 60;
    
    
    
//     printf("%d\n", numbers[0]);  // TO Print an Array add the place of the element in []
//     printf("%d\n", numbers[1]);
//     printf("%d\n", numbers[2]);
//     printf("%d\n", numbers[3]);
//     printf("%d\n", numbers[4]);




//     printf("%c\n", grades[4]);

//     printf("%c\n", name[0]); // A string is a char array and we need just one element so we use %c instead of %s 


//     return 0;
// }


// ## ->  Lets print all the elements of ARRAY USING A LOOP

// #include<stdio.h>

// int main(){
  
//     int numbers[] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};
//     char grades[] = {'A', 'B', 'C', 'D', 'F' };
//     char name[] = "USAID KHAN";
  
    
//     // printf("%d", sizeof(numbers)); // Gives you Total the Size of your array

//     // printf("%d", sizeof(numbers[0])); // Gives You the Size of A Specific Element in yor array
    
    
//     // As above Comment tell us the Size of an Entire Array and Size of an Specific Element in that Array.
//     // We will divide Total Size/Single element Size so that when we add an element an our array it updates the for loop(i <= array-name). 
//     int size = sizeof(numbers)/ sizeof(numbers[0]);
    
//     for (int i = 0; i < size; i++) // Start at 0 and Stop at 4
//     {
//         printf("%d\n", numbers[i]);
//     }
    
//      return 0;
// }


// ## -> Accepting User input in Arrays

// #include<stdio.h>

// int main(){
    
//     int scores[5] = {0};

//     for (int i = 0; i < 5; i++)
//     {
//     printf("Enter a Score: ");
//     scanf("%d", & scores[i]); // Change the index to i to reflect the current cyle of the Loop
//     }
    

//     for (int i = 0; i < 5; i++)
//     {
//       printf("%d\n", scores[i]);
//     }
    
// return 0;
// }





// 2 Dimensional Arrays
// 2D Array = An Array where each element is an Array
//            array[][] = {{}, {}, {}};    [][]-> 2D      

// #include<stdio.h>

// int main(){
    
// //         R  C         0            1          2    ->Elements at index of 0,1,2
// //         |  |         |            |          |    -> R & C are Rows and Columns [You always have to specify no of columns]
// int numbers[][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}}; 
// //      Remember it in these format {{1, 2, 3},    3 Rows and 3 Columns 
// //                                   {4, 5, 6}, 
// //                                   {7, 8, 9} };                 

// printf("%d ", numbers[0][0]); // It will print the element at row 0 and coln 0 -> 1
// printf("%d ", numbers[0][1]); // The element at Row 0 & Coln 1 -> 2
// printf("%d\n", numbers[0][2]);

// printf("%d ", numbers[1][0]);
// printf("%d ", numbers[1][1]); 
// printf("%d\n", numbers[1][2]);

// printf("%d ", numbers[2][0]);
// printf("%d ", numbers[2][1]); 
// printf("%d\n", numbers[2][2]);

// // These Programme is Perfect but is repeated itself so will add a Loop
// return 0;

// }

//# Looped 2d Array

// #include <stdio.h>

// int main() {

//     int numbers[][3] = {{1, 2, 3},{4, 5, 6},{7, 8, 9},{10, 11, 12}};

//    for (int i = 0; i < 4; i++){ // Rows
//      for (int j = 0; j < 3; j++) // Columns
//      {
//           printf(" %d", numbers[i][j]);
//      }
//     printf("\n"); 
//     }
   

//     return 0;
// }



// Star Pyrimid 
// #include <stdio.h>


// int main() {


// char stars[4][7] = {
// {' ', ' ', ' ', '*', ' ', ' ', ' '},
// {' ', ' ', '*', '*', '*', ' ', ' '},
// {' ', '*', '*', '*', '*', '*', ' '},
// {'*', '*', '*', '*', '*', '*', '*'}
// };


// for (int i = 0; i < 4; i++) { // Rows
// for (int j = 0; j < 7; j++) { // Columns
// printf("%c", stars[i][j]);
// }
// printf("\n");
// }


// return 0;
// }

// //# Ex :- Array of Strings (Quiz Game)

// #include <stdio.h>

// int main(){

// //                 Here we are setting the Size of array such that 100 chars
// //                  |
// char questions[][100] = {"What is the Largest Planet in the solat system?",
//                          "What is the Hottest planet?"};

// char options[][100] = {"A. Jupiter\nB. Saturn\nD.Neptune" ,
//                        "A. Mercury\nB. Venus\nC. Earth\nD. Mars"};

// char answerkey[] = {'A', 'B'};      

// printf("%s\n", questions[1]);
// printf("%s\n", options[1]);
// printf("%c\n", answerkey[1]);



// return 0;
// }



// # Multidimensional Array -Basically an array of arrays. Arrays can have any number of dimensions
// 3D arrays (like int cube[2][3][4]) can represent more complex structures like a set of tables or levels in a game
// Data Type Name[block][row][column] = {{},{} ,.n}; 


#include <stdio.h>

int main(){

    
//          Tota Block No
//           |       
    int cube[2][4][3] = {{ { 1, 2, 3 }, { 4, 5, 6 }, { 7, 8, 9 }, {10, 11, 12} },      // -> Block 0
                         { {13, 14, 15 }, {16, 17, 18 }, {19, 20, 21 }, {22, 23, 24} } // -> Block 1
                        };

// ACCESSING SINGLE ELEMENT                        
    printf("%d\n", cube[0][0][0]);
    printf("%d\n", cube[0][1][2]);
    printf("%d\n", cube[1][2][1]);
    printf("%d\n", cube[1][3][2]);

    printf("\n");

// CHANGING VALUES
    cube[0][0][0] = 100; 
    cube[1][3][2] = 999;

    printf("%d\n", cube[0][0][0]);
    printf("%d\n", cube[1][3][2]);

    return 0;
}

