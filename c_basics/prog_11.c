#include <stdio.h>
int main(){
    char name[20];
    float cgpa;
    char grade;
    
    
    printf("enter your name,cgpa and grade:");
    scanf("%s %f %c",&name ,&cgpa ,&grade);
    

    printf("Name: %s\n",name);
    printf("CGPA: %.2f\n",cgpa);
    printf("GRADE: %c\n",grade);

    return 0;

}