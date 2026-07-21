//To find the smallest element

#include <stdio.h>
int main(){

    int arr[5] = {205,  56, 77, 99, 10};
    int i, smallest;

    smallest = arr[0];  //assuming 1st element as smallest for finding

    for(i = 1; i<5; i++)
    {
        if(arr[i] < smallest)
    {
        smallest = arr[i];
    }
}

printf("Smallest = %d\n" , smallest);

return 0;
}