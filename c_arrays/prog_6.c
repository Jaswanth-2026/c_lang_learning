//Reverse of array

#include <stdio.h>

int main(){

    int arr[5] = {21,22,44,55,79};
    int i;

    printf("Reverse order is: \n");

    for(i=4; i>=0; i--)
    {
        printf("%d " ,arr[i]);
    }

    printf("\n");
    return 0;
}