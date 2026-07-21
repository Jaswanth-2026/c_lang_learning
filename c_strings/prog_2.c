// To read and display a string

#include <stdio.h>
int main(){
    char name[50];

 printf("Enter your name: ");
 fgets(name, sizeof(name), stdin); //try to give name with spaces.//fgets is a alternate for scanf

    printf("Hello %s" , name);

    return 0;
    
}//In output while entering if we give space after word it will implement those words also