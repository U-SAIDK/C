// In C, you can create, open, read, and write to files by declaring a pointer of type FILE,
// and use the fopen() function:
// fptr = fopen(filename, mode);
// FILE *pFile; ->FILE is basically a data type ,*pFile -> Give me the FILE structure stored at the address pFile points to
// filename	The name of the actual file you want to open (or create), like filename.txt
// Mode	A single character, which represents what you want to do with the file (read, write or append):
// w - Writes to a file
// a - Appends new data to a file
// r - Reads from a file

// fopen("path\filename", "w,a,r" ) -> You can Skip the path is you using relative path(in the file gets created at the destination of the Running Program)


//// Ex - 1 Write a File

#include <stdio.h>

int main(){

// Data Type   Pointer to a FILE structure(OS)
//      |        |    
        FILE *pFile = fopen("output.txt", "w"); // fopen Opens (or creates) a file
    

        char text[] = "Booty Booty \n Rockin' Everywhere!"; // Text to be Written inside the file
    
    
    if(pFile == NULL){
        printf("Error Opening File\n");
    return 1;
    }
//                  F.S     Name of the Varaible
//                  |      |
    fprintf(pFile, "%s", text);     // write a File using fprintf
    printf("File was Written Sucessfully\n");
    
    fclose(pFile);
    
    return 0;
    }

