//SUM of array elements

#include <stdio.h>
int main(){
     
    float arr[5] = {10.5, 23.6, 12.6, 20, 70};
    int i;
    float sum = 0;

    for(i=0; i<5; i++)
    {
        sum += arr[i];
}

printf("Sum of the elements of the array = %.3f\n" ,sum);

return 0;

}