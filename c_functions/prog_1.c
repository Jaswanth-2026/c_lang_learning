// Function without parameters.   //And without return value

#include <stdio.h>
void greet()  // Function definition
{
    printf("Welcome to c programming.\n");

}
int main()
{
    greet();
    printf("I am calling the greet() function");
    printf(" again in the next line.\n");
    greet();

    return 0;
}
