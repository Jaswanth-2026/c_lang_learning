// To print numbers from 1 to 5. and stopping the program using break statement.

#include <stdio.h>

int main()
{
    int i;
    for(i=1; i<=5; i++)

    {
    if(i==3)
    {
        break;      //break statement exits the loop only if the condition is satisfied.
    }
     
    printf("%d\n" ,i);
    }
    printf("Thank you.\n");
    return 0;
}