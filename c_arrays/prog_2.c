#include <stdio.h>
int main(){

    int marks[5] = {91, 97 ,98, 88, 86};
    int memory_of_array, length_of_array;

    memory_of_array = sizeof(marks);

    printf("\nSize of the marks array: %d\n\n",memory_of_array);

    length_of_array = sizeof(marks)/sizeof(marks[0]);
    
    printf("Length of the marks array: %d\n\n" ,length_of_array);

    printf("The value of marks of student 1 is: %d\n" ,marks[0]);
    printf("The value of marks of student 2 is: %d\n" ,marks[1]);
    printf("The value of marks of student 3 is: %d\n" ,marks[2]);
    printf("The value of marks of student 4 is: %d\n" ,marks[3]);
    printf("The value of marks of student 5 is: %d\n" ,marks[4]);

    printf("The value of marks of student X is %d\n" ,marks[5]);  
         
        //Accessing elements out of range will give garbage value

        return 0;
}