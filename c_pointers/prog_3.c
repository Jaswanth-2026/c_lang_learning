//Using a pointer and changing the value of a variable

#include <stdio.h>

int main()
{
    int num = 50;
    int *ptr;
    //create a pointer that can store
    //the address of an integer

    ptr = &num;
    //stores the address of the number inptr

    printf("Before = %d\n" ,num);
    //Displays the original value of num.

    *ptr = 100;
    //Go to the address stored in ptr
    //And change the value to 100
    printf("After = %d\n" ,num);
    return 0;
}