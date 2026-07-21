//Read and display a string

#include <stdio.h>

int main()
{
    char name[50];
    printf("Enter your name: "); //try to give ur name with spaces.
    scanf("%s" ,name);
    printf("Hello %s" ,name);

    return 0;
}
