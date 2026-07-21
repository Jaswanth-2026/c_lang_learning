//A program to print sum of natural numbers using for loops
#include <stdio.h>
int main(){

    int n;
    int sum = 0;

    printf("Enter the value of n: ");
    scanf("%d" ,&n);

    for(int i=n; i>=0; i--) //initialization, condition and update
    {
        sum = sum+i; //loop body
    }

        printf("Sum of 1st %d natural numbers is: %d" ,n ,sum);

          return 0;
}