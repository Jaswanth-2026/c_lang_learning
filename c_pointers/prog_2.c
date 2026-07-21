#include <stdio.h>
int main()
{
    int num = 25;
    int *ptr;
    //int* is the pointer type
    //ptr is a variable that stores the address of an integer

    ptr = &num;
    //ptr is assigned the address of num.

    printf("Value of num = %d\n" , num); //25
    printf("Address of num = %p\n" ,&num); //hexa decimsl

    printf("Pointer stores = %p\n" ,ptr); //hexa decimal
    printf("Vlaue using pointer: %d" ,*ptr);
    //*p is called dereferencing the pointer.
    return 0;
}