#include <stdio.h>
#include <string.h> //This is also a standard i/o library for string functions

int main(){
    char first[50]= "C language" ;
    char second[]= " Programming" ;

    strcat(first,second);  //strcat function concatenates(adds) the 2nd string to 1st.
    
    printf("Now the first string is: %s\n" ,first);

    return 0;
}
