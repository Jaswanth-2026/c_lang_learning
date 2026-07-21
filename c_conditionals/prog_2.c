#include <stdio.h>
int main(){
    int choice;

    printf("<<<<<<Restaurant menu>>>>>>\n");
    printf("1. Dum biryani (Non veg)\n");
    printf("2. fry biryani (Non veg)\n");
    printf("3. Veg biryani\n");
    printf("4. paneer biryani (Veg)\n");

    printf("\nEnter your choice: ");
    scanf("%d" ,&choice);
    switch (choice)
    {
        case 1:
                printf("You ordered dum biryani (non veg).\n");
                break;
        
        case 2:
               printf("You ordered fry biryani (non veg).\n");
               break;
               
        case 3:
               printf("You ordered veg biryani.\n");
               break;

        case 4:
               printf("You ordered paneer biryani.\n");
               break;

        default :
                 printf("Invalid choice\n");       
    }
    return 0;
}