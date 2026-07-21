#include <stdio.h>
int main(){
    int show;
    printf("-----Movie Shows-----\n");
    printf("1. Morning show\n");
    printf("2. Afternoon or Matinee show\n");
    printf("3. Evening or 1st show\n");
    printf("4. Night or 2nd show\n");

    printf("\nChoose show: ");
    scanf("%d" ,&show);

    switch(show)
    {
        case 1:
                printf("\n    Morning show booked.\n");       
                break;
        
        case 2:
                printf("\n    Matinee show booked.\n");
        break;

        case 3:
                printf("\n    1st show booked.\n");
                break;

        case 4:
                printf("\n   2nd show booked.\n");
                break;
                
        default :
                 printf("\n  invalid show");        

}
        return 0;
}