// struct = A custom container that holds multipe
//          pieces of releated information
//         Similiar to Objects in other Language

// Each variable in the structure is known as a member of the structure.
// Unlike an array, a structure can contain many different data types (int, float, char, etc.).


//                              * Ex :- 1
// #include<stdio.h>
// #include<stdbool.h>


// struct Student // Here Student is the Tagname , you use typedef and move the Taganame before semicolon
// {
//     char name[50];   // Member (char variable) and member name -> name
//     int age;         // Member (int variable)  and member name -> age
//     float gpa;       // Member (float variable) and member name -> gpa
//     bool isFullTime; // Member (bool variable)  and member name -> isFullTime
// };


// int main(){

//     struct Student student1 = {"usaid", 21, 9.1, true}; // Here student1 is the Varaible name and we are assigning the values to each member of the struct
    
//     printf("%s\n", student1.name); // To Access Structure Members use the dot syntax -> (.)member name
//     printf("%d\n", student1.age);
//     printf("%.2f\n", student1.gpa);
//     printf("%d\n", student1.isFullTime); // These will return 1 as 1=true and 0=false
//     printf("%s\n", (student1.isFullTime) ? "Yes" : "No"); // Use ternary Operator ?

//     return 0;
// }


//                # Ex 2 * Using typdef ,strcpy - Assigning Values To Various Member of a struct*

// #include<stdio.h>
// #include<stdbool.h>
// #include<string.h>

// typedef struct{   // Using typdef the Student becomes the nickname of struct
//     char name[50];   
//     int age;         
//     float gpa;       
//     bool isFullTime; 
// }Student;

// void printStudent(Student student); // we have already created the function these is just the protoype

// int main(){

//     Student student1 = {"usaid", 21, 9.1, true};    // You can write directly Student as  
//     Student student2 = {"Patrick", 56, 1.0, false}; // struct's nickname is Student due to typedef
//     Student student3 = {"Sam", 90, 4.0, false};
    
//     // Assigning Values To Various Member of a struct
//     Student student4 = {0}; // now it is initialized we can add the values Manually
//     strcpy(student4.name, "John"); 
//     student4.age = 27;
//     student4.gpa = 2.7;
//     student4.isFullTime = true;
    
    
//     printStudent(student1);
//     printStudent(student2);
//     printStudent(student3);
//     printStudent(student4);   

//     return 0;
// }

// void printStudent(Student student){ // Pass in the Parameter the Datatype Student and new name of it to call it later on
//     printf("NAME: %s\n", student.name);   // Using void because it Does return anything
//     printf("AGE: %d\n", student.age);
//     printf("GPA: %.2f\n", student.gpa);
//     printf("Full-Time: %s\n", (student.isFullTime) ? "Yes" : "No"); 
//     printf( "\n");
//   }


                           // // Ex -3 #*Array of Struct*
// #include<stdio.h>
// #include<string.h>

// typedef struct{

//     char model[25];
//     int year;
//     int price;
// }Car;


// int main(){

//     // * Normal Way
//     Car car1 ={"Mustang", 1998, 250000};   // We can store these 
//     Car car2 ={"Fortuner", 2026, 700000};  // 3 Varaible in an Array Car is Calling Struct and car1,car2,car3 are name
//     Car car3 ={"Porche", 2025, 900000};    // For Better Convinence
    
//     Instead of printing 1 by 1 we use for loop
//     printf("%s %d $%d\n", car1.model, car1.year, car1.price);
//     printf("%s %d $%d\n", car2.model, car2.year, car2.price);
//     printf("%s %d $%d\n", car3.model, car3.year, car3.price);
////      * NORMAL WAY
    


// ////  Ex 4    * With Arrays :-    

#include<stdio.h>
#include<string.h>

typedef struct{

    char model[25];
    int year;
    int price;
}Car;
    
    
int main(){
    Car cars[] = {{"Mustang", 1998, 250000}, 
                  {"Fortuner", 2026, 700000}, 
                  {"Porche", 2025, 900000}
                };
    
    int number = sizeof(cars) / sizeof(cars[0]);

    
    for (int i = 0; i < number; i++)
    {
        printf("%s %d $%d\n", cars[i].model, cars[i].year, cars[i].price);
    }
    
    return 0;
}