//Sum of 1st n natural numbers

#include <stdio.h>
int sum(int n)
{
    if(n==0)
       return 0; //base case
       return n + sum(n-1);
}

int main()
{
    printf("%d" , sum(5));

    return 0;
}