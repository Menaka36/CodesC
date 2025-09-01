#include "headers.h"
#include <stdio.h>
int main() {
    int result = divide(5, 3);
    printf("Result: %d\n", result);
    return 0;
}
int add (int a , int b){
    return a + b;
}
int subract(int a, int b){
    return a-b;
}
int multiply(int a, int b){
    return a*b;
}
float divide (int a, int b){
    if(b==0){
        return 0;
    }
    return (float)a/b;
}
