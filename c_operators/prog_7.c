#include <stdio.h>
int main()
{
    int a;

    printf("Enter a number: ");
    scanf("%d" ,&a);

    printf("Original value = %d\n" ,a); //Entered original value

    a++;
    printf("After first increment = %d\n" ,a);  // a++ means incrementing a by 1

    a++;
    printf("After second increment = %d" ,a);  // a-- means incrementing the a which is 2nd a value is increased by 1.

    return 0;


}