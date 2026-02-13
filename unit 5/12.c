#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int secretNumber, guess;
    int attempts = 0;

    srand(time(0));                 // Generate random seed
    secretNumber = rand() % 100 + 1; // Random number between 1 and 100

    printf("Guess the number (between 1 and 100)\n");

    while (1) {// runs until users gusses correct
        printf("Enter your guess: ");
        scanf("%d", &guess);
        attempts++;

        if (guess == secretNumber) {
            printf("Correct! You guessed it in %d attempts.\n", attempts);
            break;
        }
        else if (guess > secretNumber) {
            printf("Too high! Try again.\n");
        }
        else {
            printf("Too low! Try again.\n");
        }
    }

    return 0;
}