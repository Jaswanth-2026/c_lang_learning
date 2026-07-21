// To exit an infinite loop using break statement.

#include <stdio.h>
int main()
{
      int i=1;

      while(1) // "1" says it always true
      {
         printf("%d\n" ,i);

         if (i==10)
         {
              break;  //break exit sthe loop
         }
          i++;
      }

      return 0;
     
    }