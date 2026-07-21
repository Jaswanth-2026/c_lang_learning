// A program to print sum of natural numbers.

#include <stdio.h>
int main()
{
    int n;   //Declaration
    int i=1; //initialization
    int sum = 0;
   
    printf("Enter N: ");
    scanf("%d" ,&n);

    while(i <= n)  //condition
    {
        sum = sum + i;  // loop body
        i++; //update
    }

      printf("Sum of 1st %d natural numbers is: %d\n" ,n ,sum);

      return 0;
}