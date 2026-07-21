//Store student details in a file

#include <stdio.h>
int main()
{
    FILE *fp;
    int roll;
    char name[30];
    float marks;

    fp = fopen("student_marks_data.txt" , "w");
    
    if(fp == NULL)
    {
        printf("Unable to open file.\n");
        return 1;
    }

    printf("Enter roll number: ");
    scanf("%d" ,&roll);

    getchar();

    printf("Enter name: ");
    fgets(name, sizeof(name), stdin);

    printf("Enter marks: ");
    scanf("%f" ,&marks);

    fprintf(fp, "%d\n" , roll);
    fprintf(fp, "%s" , name);
    fprintf(fp, "%.2f\n" ,marks);

    fclose(fp);

    printf("Student details saved successfully.\n");

    return 0;
}