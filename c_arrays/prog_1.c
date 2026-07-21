#include <stdio.h>

int main(){

    int numbers[] = {1,2,3,4,5,6};

    printf("Accessing elements of arrays\n");
    printf("%d\n" ,numbers[0]);     //In arrays 1st element is indexed as 0.
    printf("%d\n" ,numbers[1]);
    printf("%d\n" ,numbers[2]);
    printf("%d\n" ,numbers[3]);
    printf("%d\n" ,numbers[4]);
    printf("%d\n" ,numbers[5]); /* Last element is at index (n-1)\ n is the length of the array*/

    return 0;
}