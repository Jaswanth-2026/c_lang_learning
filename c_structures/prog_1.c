#include <stdio.h>

struct Student
{
    int roll;
    char name[50];
    float marks;
}; //in struct format we use semicolon as to end struct

int main()
{
    struct Student s1 = {1, "jassu" , 98};
    struct Student s2 = {2, "nani" , 88};

    printf("\n$$$$ Student-1 Details $$$$\n");
    printf("\tRoll number : %d\n" , s1.roll);
    printf("\tname\t  :%s\n" , s1.name);
    printf("\tMarks\t  : %.2f\n" , s1.marks);


    printf("\n$$$$ Student-2 Details $$$$\n");
    printf("\tRoll number : %d\n" , s2.roll);
    printf("\tname\t  :%s\n" , s2.name);
    printf("\tMarks\t  : %.2f\n" , s2.marks);

    return 0;

}