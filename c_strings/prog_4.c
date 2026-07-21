#include <stdio.h>
#include <string.h> //This is also a standard i/o library for string functions

int main(){
    char source[]= "C programming";
    char destination[50];

    strcpy(destination,source); //strcpy function copies the string from source to destination.

    printf("The source string is: %s\n" ,source);
    printf("The destination string is: %s\n" ,destination);

    return 0;
}

