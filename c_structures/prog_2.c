//store student information

#include <stdio.h>

struct Student
{
    int roll;
    char name[50];
    float marks;
}; //in struct format we use semicolon as to end struct

int main()
{
    struct Student s;

    printf("Enter roll Number: ");
    scanf("%d" ,& s.roll);
    getchar();
    printf("Enter name: ");
    fgets(s.name, sizeof(s.name), stdin);

    printf("Enter marks: ");
    scanf("%f" ,& s.marks);

    printf("\n$$$$ Student Details $$$$\n");
    printf("\tRoll number : %d\n" , s.roll);
    printf("\tname\t  :%s\n" , s.name);
    printf("\tMarks\t  : %.2f\n" , s.marks);

    return 0;

}