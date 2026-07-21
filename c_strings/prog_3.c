#include <stdio.h>
#include <string.h> //This is also a standard i/o library for string functions

int main(){
    char name[]= "Jaswanth";
    int length= strlen(name); //strlen function is to get the length of string.

    printf("The length of this string is %d" , length);
    printf("\n");


/*jaswanth is stored as 9 characters in ram but it strlen output
gives 8 which is correct because the null character is ignored by c */

return 0;
}


