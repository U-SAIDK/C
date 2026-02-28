// typedef is used to create an alias (nickname) for an existing data type
// typedef existing_type_new_name;

// #include<stdio.h>


// typedef int Number;      // We have nicknamed int as Number now we can use Number instead of int
// typedef char String[50]; // We have nicknamed char as String now we can use String instead of char

// int main() {


//   Number x = 2;
//   Number y = 2;
//   Number z = x + y;

//   String name = "Usaid Khan"; // NO Need to Specify Size as we have already done it above in typedef

//   printf("%d\n", z);
//   printf("%s\n", name);
    
//   return 0;
// }


// # Ex - typedef With Strings
#include<stdio.h>

typedef char Initials[3]; // The 3 byte size here is-> 2 for Char (AA) and one for null terminator \0

int main() {

 Initials user1 = "AA";
 Initials user2 = "BB";
 Initials user3 = "CC";
 Initials user4 = "DD"; 
  
    printf("%s\n", user1);
    printf("%s\n", user2);
    printf("%s\n", user3);
    printf("%s\n", user4);

  return 0;
}