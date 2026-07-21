#include <stdio.h>
int main()
{
    int pin;
    float balance = 2500;
    float amount;
    printf("Enter your pin: ");
    scanf("%d" ,&pin);
    
    if(pin == 1432){
            
          printf("Enter withdrawl amount: ");
          scanf("%f" ,&amount);
        
          if(amount <= balance)                 //If we use 2 if statements in single if else that is called nested if
          {
              printf("Transaction successful\n");
              printf("Please collect your cash\n");
              printf("Remaining balance = %2f\n" ,balance-amount);
          }
          else 
          {
                printf("Insufficient balance\n");
          }
          
    }
        
    else{
            printf("Invalid pin");
    }
    
    return 0;
}
