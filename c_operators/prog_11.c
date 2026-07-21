#include <stdio.h>
int main(){
    int marks;

    printf("Enter your marks: ");
    scanf("%d" ,&marks);
    
    if (marks<0 || marks>100)
    {
        printf("Invalid marks. please enter correct marks.\n");
    
    }
    else if (marks>=90)
    {
        printf("Grade = A\n");
    }
    else if (marks>= 80)
    {
        printf("Grade = B\n");
    }
    else if (marks>= 70)
    {
        printf("Grade = C");

    }
    else if (marks>= 60)
    {
        printf("Grade = D");
    }
        else
        {
            printf("Grade = F\n");
        }
        return 0;
        
    }

