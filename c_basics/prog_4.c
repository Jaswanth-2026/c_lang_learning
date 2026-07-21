#include <stdio.h>//importing standard input and output library.
int main(){
    int age = 21;//assigning age(int,%d)
    int marks = 70;//declaring marks variable(%d, int)
    char grade = 'c';//declaring grade (%c)
    float cgpa = 7.5;//declaring cgpa vaeiable (%f)
    double pi = 3.141592;// declaring pi value (%f)

    printf("my age is: %d\n",age);
    printf("my marks are: %d\n",marks);
    printf("my grade is: %c\n",grade);
    printf("my cgpa is: %.1f\n",cgpa);
    printf("the value of pi is: %.4f",pi);

    return 0;
}