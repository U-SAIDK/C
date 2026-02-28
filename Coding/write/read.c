// Ex - 2   #Read A File


#include <stdio.h>

int main(){

    FILE *pFile = fopen("/home/usaid/input.txt", "r"); // fopen("filename(Absolute path)", "r" ) r-> Read
    char buffer[1024] = {0}; // buffer -> Temporarily Store Data
    
    
    if (pFile == NULL)
    {
        printf("Could not Open File\n ");
        return 1; // Error 
    }
    while (fgets(buffer, sizeof(buffer), pFile) != NULL)
    {
        printf("%s", buffer);
    }
    
    
    fclose(pFile);
    
    return 0;
}