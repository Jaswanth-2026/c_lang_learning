#include <stdio.h>
int main()
{
    int attendance;  //
    printf("Enter your attendance percentage:");
    scanf("%d" ,&attendance);

    if(attendance >= 90)
    {
        printf("excellent attendance\n");
    }
    else if(attendance >= 75)
    {
        printf("good attendance\n");
    }
    else if(attendance >= 65)
    {
        printf("average attendance. Prepare for condonation fee.\n");
    }
   else
   {
    printf("You may be detained. Meet the HOD immediately.\n");
   }
   return 0;
}