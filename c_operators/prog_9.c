// A program to check whether the given number is even or not using if and else statements.
#include <stdio.h>
int main()
{
    int number;
    printf("Enter a number: ");
    scanf("%d" ,&number);

    
    if (number % 2 == 0) //Checks the condition
    {
        printf("It is an even number"); //Execute this if it is true.

    }
    else
     {
        printf("It is an odd number"); //Executes this if the condition is false.
        
    }
    return 0;

}

