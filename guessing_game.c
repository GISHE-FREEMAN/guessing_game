#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(0));
    int secret = rand() % 100 + 1;
    int guess = 0;
    int attempts = 0;

    printf("Welcome to Freeman's Guessing Game!\n");
    printf("Pick a number between 1 and 100.\n");

    while (guess != secret) {
        printf("Make your guess: ");
        scanf("%d", &guess);
        attempts++;

        if (guess < secret) {
            printf("Too low! Try a higher number.\n");
        } else if (guess > secret) {
            printf("Too high! Try a lower number.\n");
        } else {
            printf("\nCorrect! You got the number in %d guess(es)!\n", attempts);
        }
    }

    return 0;
}