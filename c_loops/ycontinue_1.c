// To print numbers from 1 to 5. and skipping the program using continue statement.

#include <stdio.h>

int main()
{
    int i;
    for(i=1; i<=5; i++)

    {
    if(i==3)
    {
        //if we want space between   1 2  4 5 we can use printf("\n"); here.
        continue;      //continue statement skips the loop only if the condition is satisfied.
    }
     
    printf("%d\n" ,i);
    }
    printf("Thank you.\n");
    return 0;
}