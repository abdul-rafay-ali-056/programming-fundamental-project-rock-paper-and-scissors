#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int user, computer;
    int userScore, computerScore;
    char playAgain;

    srand(time(0));

    do
    {
        userScore = 0;
        computerScore = 0;

        printf("\n=== Rock Paper Scissors (Best of 3) ===\n");

        while (userScore < 2 && computerScore < 2)
        {
            printf("\n1. Rock\n");
            printf("2. Paper\n");
            printf("3. Scissors\n");
            printf("Enter your choice (1-3): ");
            scanf("%d", &user);

            if (user < 1 || user > 3)
            {
                printf("Invalid Choice! Try Again.\n");
                continue;
            }

            computer = rand() % 3 + 1;

            printf("\nComputer chose: ");

            if (computer == 1)
                printf("Rock\n");
            else if (computer == 2)
                printf("Paper\n");
            else
                printf("Scissors\n");

            if (user == computer)
            {
                printf("Round Draw!\n");
            }
            else if ((user == 1 && computer == 3) ||
                     (user == 2 && computer == 1) ||
                     (user == 3 && computer == 2))
            {
                printf("You Win This Round!\n");
                userScore++;
            }
            else
            {
                printf("Computer Wins This Round!\n");
                computerScore++;
            }

            printf("Score -> You: %d | Computer: %d\n",
                   userScore, computerScore);
        }

        if (userScore == 2)
            printf("\n?? Congratulations! You Won the Best of 3 Match!\n");
        else
            printf("\n Computer Won the Best of 3 Match!\n");

        printf("\nDo you want to play again? (Y/N): ");
        scanf(" %c", &playAgain);

    } while (playAgain == 'Y' || playAgain == 'y');

    printf("\nThanks for playing!\n");


    return 0;
}

