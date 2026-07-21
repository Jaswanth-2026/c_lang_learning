#include <stdio.h>
int main()
{
    char name_1[22];
    char name_2[22];

    printf("Hello, Good morning!\n");
    printf("enter your name:");
    scanf("%s",&name_1);
    printf("enter your friends name_ ");
    scanf("%s",&name_2);

    printf("Hey %s.\nYour friends name is %s. \
        \nBoth %s and %s are best friends",name_1,name_2,name_1,name_2);

        return 0;

}
