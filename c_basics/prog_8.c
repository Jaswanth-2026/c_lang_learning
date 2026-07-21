// Program to chack the limits of char data type.



#include <stdio.h>
int main(){
    int age;
    char name[25];
    printf("Hello, good morning!\n");
    printf("enter your name:");
    scanf("%s",&name);
    printf("enter your age:");
    scanf("%d",&age);

    printf("Thank you %s.\nYour age is %d. \nYou are awesome.",name,age);

    return 0;

}
