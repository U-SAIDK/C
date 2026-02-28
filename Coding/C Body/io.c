// Input and Output printf and scanf
// scanf-> used for taking user input it must me followed by printf before to ask the user then get the value

#include<stdio.h>
#include<string.h>
  

int main(){
     // unassigning any Value to Variable will lead to undefined behaviour
    int age;
    float gpa;
    char grade;
    char name[30] = "";
    char fullname[40] = "";
    // In Case of char if we are not assigning any value we have to assign a size [30 byte or 30 char]

    
    printf("Enter your age: ");
    scanf("%d", &age); // In scanf first assign format specifier then , space &
              //& is the address of the operator or vairable 
          
          
    printf("Enter you gpa: ");
    scanf("%f", &gpa);
          
          
    printf("Enter Your Grade: ");
    scanf(" %c", &grade); // Always put a space before format specifier to clear out the previous input buffer
    
    printf("Enter you first name: ");
    scanf(" %s", name);

    getchar(); // Function to clear out the input buffer
    printf("Enter you Full name: ");
  //scanf("%s", fullname); we can't use as scanf will not process the input after whitespace
    fgets(fullname,sizeof(fullname), stdin);    
    
    printf("%d\n", age);
    printf("%f\n", gpa);
    printf("%c\n", grade);
    printf("%s\n", name);
    printf("%s\n", fullname);
    
    

    return 0;
}


// The scanf takes input from the user as we know but if the user add white space to the input then scanf can't read the input after the whitespace
// So we use the fgets(File get string) instead of scanf
// Syntax:- fgets(str, sizeof(str), stdin);

