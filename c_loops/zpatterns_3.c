//Printing number patterns using nested loops.

#include <stdio.h>
int main()
{
     int i,j;

      for (i=1; i<=5; i++)//outer loop
      {
          
      for (j=1; j<=i; j++)//inner loop
      {
         printf("%d " ,j);
      }
      
      printf("\n");
      
      }
      return 0;
    }