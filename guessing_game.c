#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int secretNumber, guess;
    int attempts = 0;

    srand(time(0)); /*initialize random numbers*/

     secretNumber = rand() % 100 + 1;// generates random number

    printf(" Guess the number (between 1 and 100)\n");

    while (1) {//program run garxa jaba samma number guess hunna
        printf("Enter your guess: ");
        scanf("%d", &guess);
        attempts++;

        if (guess == secretNumber) {
            printf(" Correct! You guessed it in %d attempts.\n", attempts);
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
