#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int number, guess, chances = 7, score = 0;
    int highscore = 0;

    FILE *f = fopen("highscore.txt", "r");
    if (f) {
        fscanf(f, "%d", &highscore);
        fclose(f);
    }

    srand(time(NULL));
    number = rand() % 100 + 1;

    printf("\n=== NUMBER GUESSING GAME ===\n");
    printf("Guess the number (1-100)\n");

    while (chances > 0) {
        printf("\nEnter your guess: ");
        scanf("%d", &guess);

        if (guess == number) {
            printf("Correct! You win!\n");
            score = chances * 10;
            break;
        }
        else if (guess < number)
            printf("Too Low!\n");
        else
            printf("Too High!\n");

        chances--;
        printf("Chances left: %d\n", chances);
    }

    if (chances == 0) {
        printf("\nGame Over! The number was %d\n", number);
    }

    printf("Your score: %d\n", score);

    if (score > highscore) {
        printf("New High Score!\n");
        f = fopen("highscore.txt", "w");
        fprintf(f, "%d", score);
        fclose(f);
    }

    return 0;
}

