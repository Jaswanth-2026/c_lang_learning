#include <stdio.h>
int main()
{
    int n;  //declaration
    int sum = 0; //initialization

    printf("Enter N: ");
    scanf("%d" ,&n);
   
    int i = n;

    while(i >= 1) //condition
    {
      sum = sum + i; //loop body (That keeps on repeating until the condition is true) 
      i--; //update
    }
    printf("Sum of 1st %d natural numbers is: %d\n" ,n ,sum);

    return 0;
}

