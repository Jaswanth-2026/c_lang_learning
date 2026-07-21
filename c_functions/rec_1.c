#include <stdio.h>

void hello(int n){

    if (n==0){
        return;} //return is used to exit a function immediately. //and return returns to the function calling it.

        printf("Hello\n");
        hello(n-1);
    }

    int main(){
        hello(3);
        return 0;
    }

