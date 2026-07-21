//  Conditional operators
#include <stdio.h>
int main()
{

    int a;
    printf("enter a number: ");
    scanf("%d",&a);

    printf("Original value = %d\n" ,a);

    a += 10;
    printf("After += 10: %d\n" ,a);

    a -= 5;
    printf("After -= 5: %d\n" ,a);

    a *= 2;
    printf("After *= 2: %d\n" ,a);

    a /= 5;
    printf("After /= 5: %d\n");

    a %= 3;
    printf("After %%= 3: %d\n" ,a);   // Single % starts format specifier. so we use %%

    return 0;

}