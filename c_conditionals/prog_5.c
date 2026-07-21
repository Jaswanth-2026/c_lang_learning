#include <stdio.h>
#include <string.h> //Library for working on strings

int main()
{
     char username[25];
     char password[30];

     printf("Enter username: ");
     scanf("%s" ,&username);

     if(strcmp(username ,"jashwanth") == 0)// compares strings inequality for next
     {
         printf("Enter password: ");
         scanf("%s" ,&password);                                                                                               

     }
}