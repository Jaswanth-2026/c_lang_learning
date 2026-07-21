//C program to introduce string variable. with more char


#include <stdio.h>
int main(){


    char name[20];
    printf("hello, Good Morning!\n");
    printf("Enter your name: ");
    scanf("%s",&name);//As we know format specifier for char is (%c) whcih takes only 1 bit prints 1 char. BUT here to get more than 1 letter we use %s as format specifier and add char[20 or numbers as we needed
    printf("thank you %s.\nYou are cool.",name);

    return 0;

}
