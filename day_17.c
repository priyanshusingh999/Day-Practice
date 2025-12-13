#include <stdio.h>

void sumfunc(int a, int b){
    int sum = a + b;
    printf("Addition is: %d\n", sum);
}

void subfunc(int a, int b){
    int sub = a - b;
    printf("Subtraction is: %d\n", sub);
}

void mulfunc(int a, int b){
    int mul = a * b;
    printf("Multiplication is: %d\n", mul);
}

void divfunc(int a, int b){
    float div = a % b;
    printf("Division is: %.2f\n", div);
}

int main(){
    printf("Hello, Priyanshu Singh\n");
    sumfunc(5, 10);
    subfunc(5, 10);
    mulfunc(5, 10);
    divfunc(2, 10);
    return 0;
}