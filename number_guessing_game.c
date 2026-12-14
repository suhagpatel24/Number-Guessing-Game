#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int number, guess;
    int difficulty, maxNumber;
    int choice;

    srand(time(0));

    printf("\n====================================\n");
    printf("       NUMBER GUESSING GAME\n");
    printf("====================================\n");

    do
    {
        printf("\nSelect Difficulty Level:\n");
        printf("1. Easy\n");
        printf("2. Medium\n");
        printf("3. Hard\n");

        printf("\nEnter your choice (1-3): ");

        if (scanf("%d", &difficulty) != 1)
        {
            printf("Invalid input! Please enter a number.\n");
            while (getchar() != '\n');
            continue;
        }

        if (difficulty == 1)
        {
            maxNumber = 50;
            printf("\nYou selected EASY mode!\n");
        }
        else if (difficulty == 2)
        {
            maxNumber = 100;
            printf("\nYou selected MEDIUM mode!\n");
        }
        else if (difficulty == 3)
        {
            maxNumber = 200;
            printf("\nYou selected HARD mode!\n");
        }
        else
        {
            printf("\nInvalid difficulty choice!\n");
            continue;
        }

        number = rand() % maxNumber + 1;

        printf("\nI have selected a number between 1 and %d.", maxNumber);
        printf("\nYou have UNLIMITED attempts to guess it!\n");

        while (1)
        {
            printf("\nEnter your guess: ");

            if (scanf("%d", &guess) != 1)
            {
                printf("Invalid input! Please enter a number.\n");
                while (getchar() != '\n');
                continue;
            }

            if (guess < 1 || guess > maxNumber)
            {
                printf("Please enter a number between 1 and %d.\n", maxNumber);
                continue;
            }

            if (guess < number)
            {
                printf("Too LOW! Try a higher number.\n");
            }
            else if (guess > number)
            {
                printf("Too HIGH! Try a lower number.\n");
            }
            else
            {
                printf("\n************************************\n");
                printf("  CONGRATULATIONS! YOU WON!\n");
                printf("************************************\n");

                printf("Correct number: %d\n", number);
                break;
            }
        }

        printf("\n====================================\n");
        printf("1. Play Again\n");
        printf("2. Exit Game\n");
        printf("====================================\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input! Exiting game.\n");
            break;
        }

    } while (choice == 1);

    printf("\nThank you for playing!\n");
    printf("Game Over.\n");

    return 0;
}
