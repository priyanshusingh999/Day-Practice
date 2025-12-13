#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(){

    srand(time(0));

    int random_number = rand() % 100 + 1, no_of_guesses = 0, guessed_number  ;

    do{
        printf("Guess the number between 1 to 100: ");
        scanf("%d", &guessed_number);
        no_of_guesses++;

        if(guessed_number > random_number)
        {
            printf("Lower number please!\n");
        }
        else if(guessed_number < random_number)
        {
            printf("Higher number please!\n");
        }
        else{
            printf("You guessed it in %d attempts!\n", no_of_guesses);
        }
    }
    while(guessed_number != random_number);

    if(no_of_guesses > 10)
    {
        printf("You took too many guesses!\n");
    }
    printf("Random number: %d\n", random_number);

    return 0;
}