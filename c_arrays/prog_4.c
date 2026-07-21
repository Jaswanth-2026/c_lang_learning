//To find the largest element

#include <stdio.h>
int main(){

    int arr[5] = {205,  56, 77, 99, 10};
    int i, largest;

    largest = arr[0];  //assuming 1st element as largest for finding

    for(i = 1; i<5; i++)
    {
        if(arr[i] > largest)
    {
        largest = arr[i];
    }
}

printf("Largest = %d\n" , largest);

return 0;
}