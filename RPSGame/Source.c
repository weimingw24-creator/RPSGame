#include <stdio.h>
#include <stdbool.h>
#include <string.h>

void printWelcome();
int printOptions();
int RPSGame(const char* playera, const char* playerb);

int main()
{
    bool continueProgram = true;

    while (continueProgram) {

        printWelcome();

        int gameMenu = printOptions();
        int result;
        char playera[20];
        char playerb[20];

        switch (gameMenu) {

        case 0:
            continueProgram = false;
            break;

        case 1:
            printf("Enter your choice for playerA: ");
            scanf_s("%19s", playera, (unsigned)sizeof(playera));

            printf("Enter your choice for playerB: ");
            scanf_s("%19s", playerb, (unsigned)sizeof(playerb));

            result = RPSGame(playera, playerb);

            if (result == 2) {
                printf("Tie\n");
            }
            else if (result == 1) {
                printf("PlayerA Wins!\n");
            }
            else if (result == 0) {
                printf("PlayerB Wins!\n");
            }
            else {
                printf("Keyword unacceptable, please check your input.\n");
            }

            continueProgram = false;
            break;
        }
    }
}

void printWelcome() {
    printf("\n****************\n");
    printf("** Welcome to **\n");
    printf("**   RPSGame  **\n");
    printf("****************\n");
    printf("RULE: You can only enter 'Scissor', 'Rock', or 'Paper'.\n");
}

int printOptions() {
    printf("1. Play\n");
    printf("0. Exit\n");

    int gameMenu;
    printf("Enter number: ");
    scanf_s("%d", &gameMenu);

    return gameMenu;
}

int RPSGame(const char* playera, const char* playerb) {

    // tie
    if (strcmp(playera, playerb) == 0) {
        return 2;
    }

    // a wins
    if ((strcmp(playera, "Scissor") == 0 && strcmp(playerb, "Paper") == 0) ||
        (strcmp(playera, "Paper") == 0 && strcmp(playerb, "Rock") == 0) ||
        (strcmp(playera, "Rock") == 0 && strcmp(playerb, "Scissor") == 0)) {

        return 1;
    }

    // b wins
    if ((strcmp(playera, "Paper") == 0 && strcmp(playerb, "Scissor") == 0) ||
        (strcmp(playera, "Rock") == 0 && strcmp(playerb, "Paper") == 0) ||
        (strcmp(playera, "Scissor") == 0 && strcmp(playerb, "Rock") == 0)) {

        return 0;
    }

    return 3; // invalid input
}
