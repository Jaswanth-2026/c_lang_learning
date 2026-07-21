#include <stdio.h>
#include <string.h>

int main(){

     char str1[]= "Hello";
     char str2[]= "Hello";
     char str3[]= "World";

     printf("The comparision of str1 and str2 is %d\n" ,strcmp(str1, str2));
     printf("The comparision of str1 and str3 is %d\n" ,strcmp(str1, str3));

    return 0;
}

/* If both the strings are equal, it results 0.*/
/*If the 1st string is lexicographically smaller- whichever 1st comes in dictionary it results in negative value.*/
/*If the 1st string is lexicographically larger- whichever 1st comes in dictionary it results in positive value*/

/* 
    0  -> equal
    <0 -> first < second
    >0 -> first > second
    
*/