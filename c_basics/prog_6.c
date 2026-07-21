//C program to introduce string variable.


#include <stdio.h>
int main(){


    char name;
    printf("hello, Good Morning!\n");
    printf("Enter your name: ");
    scanf("%c",&name);//As we know format specifier for char is (%c) whcih takes only 1 bit prints 1 char. In scanf we use &
    printf("thank you %c.\nYou are cool.",name);

    return 0;

}
