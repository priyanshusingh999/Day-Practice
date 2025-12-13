#include <stdio.h>

void reverse(){
    int n, reversed = 0, remainder;
    printf("\nEnter an integer to reverse: ");
    scanf("%d", &n);
    while (n != 0) {
        remainder = n % 10;
        reversed = reversed * 10 + remainder;
        n = n/10;
    }
    printf("Reversed number: %d", reversed);
}

void binary() {
    int n, binary = 0, remainder, base = 1;
    printf("\nEnter an integer to convert to binary: ");
    scanf("%d", &n);

    while (n > 0) {
        remainder = n % 2;
        binary += remainder * base;
        n /= 2;
        base *= 10;
    }

    printf("Binary representation: %d", binary);
}

void leaner_search(){
    int num[] = {10, 20, 30, 40, 50}, n, i, flag = 0;
    printf("\nEnter a number to search: ");
    scanf("%d", &n);
    for (i = 0; i < 5; i++){
        if (num[i] == n) {
            flag = 1;
            printf("Number found at index %d\n", i);
            break;
        }
    }
    if (flag == 0) {
        printf("Number not found\n");
    }
    else {
        printf("Search completed\n");
    }
}

int main(){
    int input;
    printf("Hello, Priyanshu Singh\n");
    printf("Choose an option:\n1. Reverse a number\n2. Convert to binary\n3. Linear search\n");
    printf("Enter your choice: ");
    scanf("%d", &input);

    switch (input){
        case 1:
          reverse();
         break;

        case 2:
          binary();
          break;

        case 3:
          leaner_search();
          break;

        default:
          printf("Invalid option selected.");
          break;
}

    return 0;
}